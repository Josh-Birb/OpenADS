# generated from rosidl_generator_py/resource/_idl.py.em
# with input from px4_msgs:msg/DronecanTunnel.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

# Member 'data'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DronecanTunnel(type):
    """Metaclass of message 'DronecanTunnel'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'PROTOCOL_MAVLINK': 0,
        'PROTOCOL_MAVLINK2': 1,
        'PROTOCOL_GPS_GENERIC': 2,
        'PROTOCOL_UNDEFINED': 255,
        'ORB_QUEUE_LENGTH': 128,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('px4_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'px4_msgs.msg.DronecanTunnel')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__dronecan_tunnel
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__dronecan_tunnel
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__dronecan_tunnel
            cls._TYPE_SUPPORT = module.type_support_msg__msg__dronecan_tunnel
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__dronecan_tunnel

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'PROTOCOL_MAVLINK': cls.__constants['PROTOCOL_MAVLINK'],
            'PROTOCOL_MAVLINK2': cls.__constants['PROTOCOL_MAVLINK2'],
            'PROTOCOL_GPS_GENERIC': cls.__constants['PROTOCOL_GPS_GENERIC'],
            'PROTOCOL_UNDEFINED': cls.__constants['PROTOCOL_UNDEFINED'],
            'ORB_QUEUE_LENGTH': cls.__constants['ORB_QUEUE_LENGTH'],
        }

    @property
    def PROTOCOL_MAVLINK(self):
        """Message constant 'PROTOCOL_MAVLINK'."""
        return Metaclass_DronecanTunnel.__constants['PROTOCOL_MAVLINK']

    @property
    def PROTOCOL_MAVLINK2(self):
        """Message constant 'PROTOCOL_MAVLINK2'."""
        return Metaclass_DronecanTunnel.__constants['PROTOCOL_MAVLINK2']

    @property
    def PROTOCOL_GPS_GENERIC(self):
        """Message constant 'PROTOCOL_GPS_GENERIC'."""
        return Metaclass_DronecanTunnel.__constants['PROTOCOL_GPS_GENERIC']

    @property
    def PROTOCOL_UNDEFINED(self):
        """Message constant 'PROTOCOL_UNDEFINED'."""
        return Metaclass_DronecanTunnel.__constants['PROTOCOL_UNDEFINED']

    @property
    def ORB_QUEUE_LENGTH(self):
        """Message constant 'ORB_QUEUE_LENGTH'."""
        return Metaclass_DronecanTunnel.__constants['ORB_QUEUE_LENGTH']


class DronecanTunnel(metaclass=Metaclass_DronecanTunnel):
    """
    Message class 'DronecanTunnel'.

    Constants:
      PROTOCOL_MAVLINK
      PROTOCOL_MAVLINK2
      PROTOCOL_GPS_GENERIC
      PROTOCOL_UNDEFINED
      ORB_QUEUE_LENGTH
    """

    __slots__ = [
        '_timestamp',
        '_node_id',
        '_protocol',
        '_channel_id',
        '_transfers_lost',
        '_sequence',
        '_len',
        '_data',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'timestamp': 'uint64',
        'node_id': 'uint8',
        'protocol': 'uint8',
        'channel_id': 'uint8',
        'transfers_lost': 'uint8',
        'sequence': 'uint16',
        'len': 'uint8',
        'data': 'uint8[60]',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('uint8'), 60),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.timestamp = kwargs.get('timestamp', int())
        self.node_id = kwargs.get('node_id', int())
        self.protocol = kwargs.get('protocol', int())
        self.channel_id = kwargs.get('channel_id', int())
        self.transfers_lost = kwargs.get('transfers_lost', int())
        self.sequence = kwargs.get('sequence', int())
        self.len = kwargs.get('len', int())
        if 'data' not in kwargs:
            self.data = numpy.zeros(60, dtype=numpy.uint8)
        else:
            self.data = kwargs.get('data')

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.timestamp != other.timestamp:
            return False
        if self.node_id != other.node_id:
            return False
        if self.protocol != other.protocol:
            return False
        if self.channel_id != other.channel_id:
            return False
        if self.transfers_lost != other.transfers_lost:
            return False
        if self.sequence != other.sequence:
            return False
        if self.len != other.len:
            return False
        if any(self.data != other.data):
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def timestamp(self):
        """Message field 'timestamp'."""
        return self._timestamp

    @timestamp.setter
    def timestamp(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'timestamp' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'timestamp' field must be an unsigned integer in [0, 18446744073709551615]"
        self._timestamp = value

    @builtins.property
    def node_id(self):
        """Message field 'node_id'."""
        return self._node_id

    @node_id.setter
    def node_id(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'node_id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'node_id' field must be an unsigned integer in [0, 255]"
        self._node_id = value

    @builtins.property
    def protocol(self):
        """Message field 'protocol'."""
        return self._protocol

    @protocol.setter
    def protocol(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'protocol' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'protocol' field must be an unsigned integer in [0, 255]"
        self._protocol = value

    @builtins.property
    def channel_id(self):
        """Message field 'channel_id'."""
        return self._channel_id

    @channel_id.setter
    def channel_id(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'channel_id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'channel_id' field must be an unsigned integer in [0, 255]"
        self._channel_id = value

    @builtins.property
    def transfers_lost(self):
        """Message field 'transfers_lost'."""
        return self._transfers_lost

    @transfers_lost.setter
    def transfers_lost(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'transfers_lost' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'transfers_lost' field must be an unsigned integer in [0, 255]"
        self._transfers_lost = value

    @builtins.property
    def sequence(self):
        """Message field 'sequence'."""
        return self._sequence

    @sequence.setter
    def sequence(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'sequence' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'sequence' field must be an unsigned integer in [0, 65535]"
        self._sequence = value

    @builtins.property  # noqa: A003
    def len(self):  # noqa: A003
        """Message field 'len'."""
        return self._len

    @len.setter  # noqa: A003
    def len(self, value):  # noqa: A003
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'len' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'len' field must be an unsigned integer in [0, 255]"
        self._len = value

    @builtins.property
    def data(self):
        """Message field 'data'."""
        return self._data

    @data.setter
    def data(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.uint8, \
                    "The 'data' numpy.ndarray() must have the dtype of 'numpy.uint8'"
                assert value.size == 60, \
                    "The 'data' numpy.ndarray() must have a size of 60"
                self._data = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 60 and
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'data' field must be a set or sequence with length 60 and each value of type 'int' and each unsigned integer in [0, 255]"
        self._data = numpy.array(value, dtype=numpy.uint8)
