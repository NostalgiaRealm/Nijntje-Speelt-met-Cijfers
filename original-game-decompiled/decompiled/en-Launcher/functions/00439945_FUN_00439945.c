
/* ==== FUN_00439945 @ 00439945 ==== 
 * signature: undefined __register FUN_00439945(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00439945-00439947
 */

void FUN_00439945(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  int iStack_18;
  byte bStack_14;
  int iStack_c;
  int iStack_8;
  
  (**(code **)(**(int **)(param_4 + -0xc) + 8))();
  if (((*(int *)(param_4 + -0x10) != 0) &&
      (((param_1 == 0 || (*(char *)(*(int *)(param_4 + -0x10) + 0x57) != '\0')) ||
       (((*(byte *)(*(int *)(param_4 + -0x10) + 0x1c) & 0x10) != 0 &&
        ((*(byte *)(*(int *)(param_4 + -0x10) + 0x51) & 4) == 0)))))) &&
     (param_1 == *(byte *)(*(int *)(param_4 + -0x10) + 0x5b))) {
    FUN_004178b4(*(int **)(param_4 + -0xc),*(int *)(param_4 + -0x10));
  }
  iStack_c = FUN_0043a13c(*(int *)(param_4 + -4));
  if (-1 < iStack_c + -1) {
    iStack_8 = 0;
    do {
      iVar1 = FUN_0043a100(*(int *)(param_4 + -4),iStack_8);
      if (((param_1 == *(byte *)(iVar1 + 0x5b)) &&
          ((((param_1 == 0 || (*(char *)(iVar1 + 0x57) != '\0')) ||
            ((*(uint *)(iVar1 + 0x50) & 0x401) == 0x401)) ||
           (((*(byte *)(iVar1 + 0x1c) & 0x10) != 0 && ((*(byte *)(iVar1 + 0x51) & 4) == 0)))))) &&
         (iVar1 != *(int *)(param_4 + -0x10))) {
        for (iVar5 = 0; iVar5 < *(int *)(*(int *)(param_4 + -0xc) + 8); iVar5 = iVar5 + 1) {
          iVar6 = param_4;
          iVar2 = FUN_00417a10(*(undefined4 **)(param_4 + -0xc),iVar5);
          uVar3 = FUN_0043947c(iVar1,iVar2,param_1,iVar6);
          if ((char)uVar3 != '\0') break;
        }
        FUN_00417a8c(*(int **)(param_4 + -0xc),iVar5,iVar1);
      }
      iStack_8 = iStack_8 + 1;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  iStack_c = *(int *)(*(int *)(param_4 + -0xc) + 8);
  if (-1 < iStack_c + -1) {
    iStack_8 = 0;
    do {
      uStack_1c = *(undefined4 *)(param_4 + -0xc);
      iStack_18 = iStack_8;
      iVar1 = param_4;
      bStack_14 = param_1;
      piVar4 = (int *)FUN_00417a10(*(undefined4 **)(param_4 + -0xc),iStack_8);
      FUN_00439508(piVar4,param_1,&uStack_1c,iVar1);
      iStack_8 = iStack_8 + 1;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  return;
}


