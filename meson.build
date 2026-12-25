project(
    'Omen',
    'cpp',
    version: '0.1.0',
    default_options: [
        'cpp_std=c++20',
        'warning_level=3',
        'buildtype=debug',
        'cpp_eh=none',
        'cpp_rtti=false',
    ],
)

if host_machine.system() == 'windows'
    add_project_arguments(
        '-DWIN32_LEAN_AND_MEAN',
        '-DNOMINMAX',
        language: 'cpp',
    )
endif

executable(
    'omen',
    'src/main.cpp',
    'src/platform_windows.cpp',
)