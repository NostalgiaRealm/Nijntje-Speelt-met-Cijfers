
/* ==== FUN_00437ea1 @ 00437ea1 ==== 
 * signature: undefined __register FUN_00437ea1(int * param_1, uint * param_2, undefined4 param_3)
 * body: 00437ea1-00437ea3
 */

void FUN_00437ea1(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint *extraout_EDX;
  uint *extraout_EDX_00;
  uint *puVar3;
  BYTE aBStack_118 [256];
  int *piStack_18;
  uint uStack_14;
  byte bStack_10;
  undefined2 uStack_e;
  uint uStack_c;
  
  puVar3 = param_2;
  if (((((*(byte *)(param_1 + 7) & 0x10) != 0) &&
       (piStack_18 = FUN_0044d56c(param_1), param_3 = extraout_ECX, puVar3 = extraout_EDX,
       piStack_18 != (int *)0x0)) && (piStack_18[0x94] != 0)) &&
     (cVar2 = (**(code **)(*(int *)piStack_18[0x94] + 0x24))
                        ((int *)piStack_18[0x94],param_1,param_2), param_3 = extraout_ECX_00,
     puVar3 = extraout_EDX_00, cVar2 != '\0')) {
    return;
  }
  if ((*param_2 < 0x100) || (0x108 < *param_2)) {
    uVar1 = *param_2;
    if ((uVar1 < 0x200) || (0x20a < uVar1)) {
      if (uVar1 == 0xb00b) {
        FUN_004367e0((int)param_1,0xb00b,param_2[1],param_2[2]);
      }
    }
    else {
      if (((*(byte *)(param_1 + 0x14) & 0x80) == 0) &&
         (((uVar1 == 0x203 || (uVar1 == 0x206)) || (uVar1 == 0x209)))) {
        *param_2 = *param_2 - 2;
      }
      uVar1 = *param_2;
      if (uVar1 == 0x200) {
        FUN_00456dd0(*(int *)PTR_DAT_00483a70,param_1,(int)param_2);
      }
      else {
        if (uVar1 != 0x201) {
          if (uVar1 == 0x202) {
            *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) & 0xfffe;
            goto LAB_00438026;
          }
          if (uVar1 != 0x203) {
            if (((*(char *)(DAT_00484b40 + 0x20) != '\0') && (*(int *)(DAT_00484b40 + 0x1c) != 0))
               && (*param_2 == *(uint *)(DAT_00484b40 + 0x1c))) {
              GetKeyboardState(aBStack_118);
              uStack_14 = *param_2;
              bStack_10 = FUN_0044d4b0((int)aBStack_118);
              uStack_e = (undefined2)param_2[1];
              uStack_c = param_2[2];
              FUN_00403674(param_1,&uStack_14,extraout_ECX_01);
              return;
            }
            goto LAB_00438026;
          }
        }
        if (*(char *)((int)param_1 + 0x5d) == '\x01') {
          FUN_00403674(param_1,puVar3,param_3);
          return;
        }
        *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 1;
      }
    }
  }
  else {
    piStack_18 = FUN_0044d56c(param_1);
    if ((piStack_18 != (int *)0x0) &&
       (cVar2 = (**(code **)(*piStack_18 + 0xf0))(piStack_18,param_1,param_2), cVar2 != '\0')) {
      return;
    }
  }
LAB_00438026:
  (**(code **)(*param_1 + -0x14))(param_1,param_2);
  return;
}


