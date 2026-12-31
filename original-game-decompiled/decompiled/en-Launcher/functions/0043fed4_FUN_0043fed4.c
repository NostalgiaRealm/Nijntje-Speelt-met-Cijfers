
/* ==== FUN_0043fed4 @ 0043fed4 ==== 
 * signature: undefined __register FUN_0043fed4(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043fed4-004400ff
 */

void FUN_0043fed4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x10) == '\x01') {
    iVar1 = FUN_0043f654(param_1);
    if (*(int *)(*(int *)(param_4 + -4) + 4) <= iVar1) {
      iVar1 = FUN_0043f654(param_1);
      if (iVar1 - *(int *)(*(int *)(param_4 + -8) + 0xc) <= *(int *)(*(int *)(param_4 + -4) + 4)) {
        **(undefined4 **)(param_4 + -0xc) = 0x12;
        *(int *)(param_4 + -0x10) = param_1;
        goto LAB_004400b1;
      }
    }
  }
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x10) == '\x02') {
    iVar1 = FUN_0043f654(param_1);
    if (**(int **)(param_4 + -4) <= iVar1) {
      iVar1 = FUN_0043f654(param_1);
      if (iVar1 - *(int *)(*(int *)(param_4 + -8) + 0xc) <= **(int **)(param_4 + -4)) {
        **(undefined4 **)(param_4 + -0xc) = 0x12;
        *(int *)(param_4 + -0x10) = param_1;
        goto LAB_004400b1;
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0043f220(param_1,'\x01');
    iVar2 = FUN_0043f220(param_1,'\x02');
    if (*(char *)(*(int *)(param_4 + -8) + 0x1c) == '\0') {
      if (((iVar2 <= **(int **)(param_4 + -4)) &&
          (**(int **)(param_4 + -4) <= iVar2 + *(int *)(*(int *)(param_4 + -8) + 0x18))) &&
         (iVar1 <= *(int *)(*(int *)(param_4 + -4) + 4))) {
        iVar2 = FUN_0043f28c(param_1,'\x01');
        if (*(int *)(*(int *)(param_4 + -4) + 4) <= iVar1 + iVar2) {
          *(int *)(param_4 + -0x10) = param_1;
          if (*(int *)(*(int *)(param_4 + -4) + 4) < *(int *)(*(int *)(param_1 + 4) + 0x44) + 0xf) {
            **(undefined4 **)(param_4 + -0xc) = 0x14;
          }
          else {
            **(undefined4 **)(param_4 + -0xc) = 2;
          }
        }
      }
    }
    else if (((iVar1 <= *(int *)(*(int *)(param_4 + -4) + 4)) &&
             (*(int *)(*(int *)(param_4 + -4) + 4) <=
              iVar1 + *(int *)(*(int *)(param_4 + -8) + 0x18))) &&
            (iVar2 <= **(int **)(param_4 + -4))) {
      iVar1 = FUN_0043f28c(param_1,'\x02');
      if (**(int **)(param_4 + -4) <= iVar2 + iVar1) {
        *(int *)(param_4 + -0x10) = param_1;
        if (*(int *)(*(int *)(param_1 + 4) + 0x40) + *(int *)(*(int *)(param_1 + 4) + 0x48) + -0xf <
            **(int **)(param_4 + -4)) {
          **(undefined4 **)(param_4 + -0xc) = 0x14;
        }
        else {
          **(undefined4 **)(param_4 + -0xc) = 2;
        }
      }
    }
  }
LAB_004400b1:
  if (*(int *)(param_4 + -0x10) == 0) {
    iVar1 = FUN_0043f72c(param_1);
    if (iVar1 != 0) {
      iVar1 = param_4;
      iVar2 = FUN_0043f72c(param_1);
      FUN_0043fed4(iVar2,extraout_EDX,extraout_ECX,iVar1);
    }
  }
  if (*(int *)(param_4 + -0x10) == 0) {
    iVar1 = FUN_0043f754(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_0043f754(param_1);
      FUN_0043fed4(iVar1,extraout_EDX_00,extraout_ECX_00,param_4);
    }
  }
  return;
}


