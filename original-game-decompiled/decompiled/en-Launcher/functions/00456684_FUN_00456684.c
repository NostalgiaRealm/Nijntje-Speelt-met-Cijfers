
/* ==== FUN_00456684 @ 00456684 ==== 
 * signature: undefined4 __register FUN_00456684(char * param_1, uint param_2, LPARAM param_3)
 * body: 00456684-00456686
 */

undefined4 FUN_00456684(char *param_1,uint param_2,LPARAM param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int unaff_EBX;
  undefined4 uVar4;
  char acStack_c [4];
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  uVar4 = 0;
  acStack_c[0] = '\x01';
  piVar1 = *(int **)(DAT_00484be4 + 0x68);
  if ((piVar1 == (int *)0x0) || (*(short *)((int)piVar1 + 0x2aa) == 0)) {
    if (*(short *)(param_1 + 0xf2) != 0) {
      uVar4 = (**(code **)(param_1 + 0xf0))
                        (*(undefined4 *)(param_1 + 0xf4),param_2,param_3,acStack_c);
    }
  }
  else {
    uVar4 = (*(code *)piVar1[0xaa])(piVar1[0xab],param_2,param_3,acStack_c);
  }
  if (piVar1 != (int *)0x0) {
    if ((*(byte *)(piVar1 + 7) & 0x10) != 0) {
      acStack_c[0] = '\0';
    }
    iVar3 = FUN_0043d57c((int)piVar1);
    if ((((short)iVar3 == -1) && (*(char *)((int)piVar1 + 0x57) == '\0')) && (piVar1[0x88] == 0)) {
      acStack_c[0] = '\0';
    }
  }
  if ((acStack_c[0] != '\0') && ((char)uVar4 == '\0')) {
    if ((piVar1 != (int *)0x0) &&
       ((bVar2 = FUN_0043d6e4((int)piVar1), bVar2 && (piVar1[0x8f] != 0)))) {
      iVar3 = FUN_0043d40c(piVar1);
      bVar2 = FUN_00456d3c((int)param_1);
      if (!bVar2) {
        return uVar4;
      }
      uVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x20))
                        (*(int **)(param_1 + 0x4c),iVar3,piVar1[0x8f],param_3,
                         CONCAT22(extraout_var,(short)param_2));
      return uVar4;
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      if (param_1[0xa4] == '\0') {
        PostMessageA(*(HWND *)(param_1 + 0x30),0xb01f,param_2 & 0xffff,param_3);
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x30);
      if (*(int **)(param_1 + 0x44) != (int *)0x0) {
        iVar3 = FUN_0043d40c(*(int **)(param_1 + 0x44));
      }
      bVar2 = FUN_00456d3c((int)param_1);
      if (bVar2) {
        uVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x20))
                          (*(int **)(param_1 + 0x4c),iVar3,*(undefined4 *)(param_1 + 0x50),param_3,
                           CONCAT22(extraout_var_00,(short)param_2));
      }
    }
  }
  return uVar4;
}


