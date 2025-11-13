from setuptools import find_packages
from setuptools import setup

setup(
    name='system_status_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('system_status_interfaces', 'system_status_interfaces.*')),
)
