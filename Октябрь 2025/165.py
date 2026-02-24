def get_num(string):
        pos = 0
        while(pos < len(string) and string[pos] == '0'):
            pos += 1
        
        if(pos == len(string)):
            return 0
        else:
            return int(string[pos:])


def compareVersion(version1: str, version2: str) -> int:
    from_pos1 = 0
    to_pos1 = 0
    from_pos2 = 0
    to_pos2 = 0

    while(to_pos1 < len(version1) and to_pos2 < len(version2)):
        while(to_pos1 < len(version1) and version1[to_pos1] != '.'):
            to_pos1 += 1
        
        while(to_pos2 < len(version2) and version2[to_pos2] != '.'):
            to_pos2 += 1

        num1 = get_num(version1[from_pos1:to_pos1])
        num2 = get_num(version2[from_pos2:to_pos2])

        if(num1 > num2):
            return 1
        elif(num1 < num2):
            return -1
        
        from_pos1 = to_pos1 + 1
        to_pos1 = from_pos1

        from_pos2 = to_pos2 + 1
        to_pos2 = from_pos2

    while(to_pos1 < len(version1) or to_pos2 < len(version2)):
        if(to_pos1 < len(version1)):
            if version1[to_pos1] != '0' and version1[to_pos1] != '.':
                return 1
            to_pos1 += 1
            
        else:
            if version2[to_pos2] != '0' and version2[to_pos2] != '.':
                print(version2[to_pos2])
                return -1
            to_pos2 += 1
            
    
    return 0

print(compareVersion("1.0", "1.0.0.0"))