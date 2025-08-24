#include <iostream>
#include <iterator>

#include <boost/program_options.hpp>

namespace po = boost::program_options;

int main(int ac, char* av[]) {

    // Declaring supported program options
    po::options_description desc("Car Color");
    desc.add_options()
        ("help", "Please specify a \"color\" for the spray paint finish on your fancy new car!")
        ("color", po::value<std::string>(), "specify your \"color\" here.")
    ;

    po::variables_map vm;
    po::store(po::parse_command_line(ac, av, desc), vm);
    po::notify(vm);

    if (vm.count("help")) {
        std::cout << desc << "\n";
    }

    if (vm.count("color")) {
        std::cout << "Color: "
                  << vm["color"].as<std::string>() << " was chosen...\n";
    } else {
        std::cout << "Color was not specified.\n";
    }

    return 0;
}