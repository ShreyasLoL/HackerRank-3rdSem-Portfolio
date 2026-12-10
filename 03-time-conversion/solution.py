def timeConversion(s: str) -> str:
    """
    Converts 12-hour AM/PM time (hh:mm:ssAM/PM) to 24-hour military format.
    Time: O(1)
    Space: O(1)
    """
    period = s[-2:]
    hour = int(s[:2])
    rest = s[2:-2]  # :mm:ss

    if period == "AM":
        hour = 0 if hour == 12 else hour
    else:
        hour = 12 if hour == 12 else hour + 12

    return f"{hour:02d}{rest}"


if __name__ == "__main__":
    # Typical cases
    assert timeConversion("07:05:45PM") == "19:05:45"
    assert timeConversion("06:40:03AM") == "06:40:03"

    # Edge cases: midnight and noon
    assert timeConversion("12:00:00AM") == "00:00:00"
    assert timeConversion("12:00:00PM") == "12:00:00"

    print("03-time-conversion: All local tests passed!")
