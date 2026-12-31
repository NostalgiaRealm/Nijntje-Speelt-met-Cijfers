
/* ==== FUN_00402d28 @ 00402d28 ==== 
 * signature: undefined4 __register FUN_00402d28(undefined4 param_1)
 * body: 00402d28-00402d33;00402d68-00402e88
 */

undefined4 FUN_00402d28(undefined4 param_1)

{
  float10 in_ST0;
  float10 fVar1;
  unkbyte10 in_ST1;
  uint uStack_18;
  ushort uStack_14;
  int local_10;
  uint uStack_c;
  ushort uStack_8;
  
  while( true ) {
    if ('\0' < DAT_0048404f) {
      return param_1;
    }
    uStack_8 = (ushort)((unkuint10)in_ST0 >> 0x40);
    local_10 = SUB104(in_ST0,0);
    uStack_c = (uint)((unkuint10)in_ST0 >> 0x20);
    if (DAT_0048404f != '\0') break;
    DAT_0048404f = '\x01';
  }
  uStack_18 = (uint)((unkuint10)in_ST1 >> 0x20);
  uStack_14 = (ushort)((unkuint10)in_ST1 >> 0x40);
  do {
    if (((CARRY4(uStack_c,uStack_c)) || (local_10 == 0 && uStack_c == 0)) ||
       ((uStack_8 & 0x7fff) != 0)) {
      return param_1;
    }
    if ((uStack_14 & 0x7fff) == 0) {
      if (CARRY4(uStack_18,uStack_18)) {
        return param_1;
      }
    }
    else {
      if ((uStack_14 & 0x7fff) == 0x7fff) {
        return param_1;
      }
      if (!CARRY4(uStack_18,uStack_18)) {
        return param_1;
      }
    }
    fVar1 = in_ST0 * (float10)9.223372e+18;
    local_10 = SUB104(fVar1,0);
    uStack_c = (uint)((unkuint10)fVar1 >> 0x20);
    uStack_8 = (ushort)((unkuint10)fVar1 >> 0x40);
  } while( true );
}


