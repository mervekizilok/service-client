# generated from rosidl_generator_py/resource/_idl.py.em
# with input from triangle_interfaces:srv/CalculatePerimeter.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_CalculatePerimeter_Request(type):
    """Metaclass of message 'CalculatePerimeter_Request'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('triangle_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'triangle_interfaces.srv.CalculatePerimeter_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__calculate_perimeter__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__calculate_perimeter__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__calculate_perimeter__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__calculate_perimeter__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__calculate_perimeter__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalculatePerimeter_Request(metaclass=Metaclass_CalculatePerimeter_Request):
    """Message class 'CalculatePerimeter_Request'."""

    __slots__ = [
        '_side1',
        '_side2',
        '_side3',
    ]

    _fields_and_field_types = {
        'side1': 'double',
        'side2': 'double',
        'side3': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.side1 = kwargs.get('side1', float())
        self.side2 = kwargs.get('side2', float())
        self.side3 = kwargs.get('side3', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.side1 != other.side1:
            return False
        if self.side2 != other.side2:
            return False
        if self.side3 != other.side3:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def side1(self):
        """Message field 'side1'."""
        return self._side1

    @side1.setter
    def side1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'side1' field must be of type 'float'"
        self._side1 = value

    @property
    def side2(self):
        """Message field 'side2'."""
        return self._side2

    @side2.setter
    def side2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'side2' field must be of type 'float'"
        self._side2 = value

    @property
    def side3(self):
        """Message field 'side3'."""
        return self._side3

    @side3.setter
    def side3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'side3' field must be of type 'float'"
        self._side3 = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_CalculatePerimeter_Response(type):
    """Metaclass of message 'CalculatePerimeter_Response'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('triangle_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'triangle_interfaces.srv.CalculatePerimeter_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__calculate_perimeter__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__calculate_perimeter__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__calculate_perimeter__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__calculate_perimeter__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__calculate_perimeter__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalculatePerimeter_Response(metaclass=Metaclass_CalculatePerimeter_Response):
    """Message class 'CalculatePerimeter_Response'."""

    __slots__ = [
        '_perimeter',
        '_message',
    ]

    _fields_and_field_types = {
        'perimeter': 'double',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.perimeter = kwargs.get('perimeter', float())
        self.message = kwargs.get('message', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.perimeter != other.perimeter:
            return False
        if self.message != other.message:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def perimeter(self):
        """Message field 'perimeter'."""
        return self._perimeter

    @perimeter.setter
    def perimeter(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'perimeter' field must be of type 'float'"
        self._perimeter = value

    @property
    def message(self):
        """Message field 'message'."""
        return self._message

    @message.setter
    def message(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'message' field must be of type 'str'"
        self._message = value


class Metaclass_CalculatePerimeter(type):
    """Metaclass of service 'CalculatePerimeter'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('triangle_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'triangle_interfaces.srv.CalculatePerimeter')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__calculate_perimeter

            from triangle_interfaces.srv import _calculate_perimeter
            if _calculate_perimeter.Metaclass_CalculatePerimeter_Request._TYPE_SUPPORT is None:
                _calculate_perimeter.Metaclass_CalculatePerimeter_Request.__import_type_support__()
            if _calculate_perimeter.Metaclass_CalculatePerimeter_Response._TYPE_SUPPORT is None:
                _calculate_perimeter.Metaclass_CalculatePerimeter_Response.__import_type_support__()


class CalculatePerimeter(metaclass=Metaclass_CalculatePerimeter):
    from triangle_interfaces.srv._calculate_perimeter import CalculatePerimeter_Request as Request
    from triangle_interfaces.srv._calculate_perimeter import CalculatePerimeter_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
