
/* ==== FUN_0046cf10 @ 0046cf10 ==== 
 * signature: undefined __register FUN_0046cf10(int param_1, undefined1 * param_2, undefined4 * param_3, int param_4)
 * body: 0046cf10-0046d02e
 */

void FUN_0046cf10(int param_1,undefined1 *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  int iVar7;
  int local_24;
  int local_20;
  int local_14;
  undefined4 *local_10;
  undefined1 *local_c;
  int local_8;
  
  *param_2 = 0;
  *param_3 = 0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = FUN_00472adc(*(int *)(param_4 + -0x10),param_1);
  iVar6 = *(int *)(iVar2 + 0x34);
  if (*(char *)(iVar2 + 0x50) != '\0') {
    iVar6 = 0;
  }
  if ((iVar6 < 0) || (*(int *)(iVar2 + 0x38) <= iVar6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00472ac0(*(int *)(param_4 + -0x10),local_8,&local_24);
    iVar3 = *(int *)(param_4 + -8);
    FUN_00472ac0(*(int *)(param_4 + -0x10),local_8,&local_24);
    iVar7 = (iVar3 - local_24) - *(int *)(iVar2 + 0x20);
    iVar3 = *(int *)(iVar2 + 0x28);
    local_14 = (*(int *)(param_4 + -0xc) - local_20) - iVar3;
    if (*(char *)(iVar2 + 0x3c) != '\0') {
      if (*(int *)(iVar2 + 0x18) != 0) {
        FUN_00402d28(iVar3);
        iVar3 = FUN_00402b2c();
        iVar7 = iVar3;
      }
      if (*(int *)(iVar2 + 0x2c) != 0) {
        FUN_00402d28(iVar3);
        local_14 = FUN_00402b2c();
      }
    }
    if ((((-1 < iVar7) && (-1 < local_14)) && (iVar7 < *(int *)(iVar2 + 0x14))) &&
       (local_14 < *(int *)(iVar2 + 0x30))) {
      iVar6 = FUN_00470ddc(iVar2,iVar6);
      piVar4 = (int *)FUN_00425db4(*(int **)(iVar2 + 0x130),extraout_EDX,extraout_ECX);
      uVar5 = FUN_004218b0(piVar4,iVar7 + iVar6,local_14);
      *local_10 = uVar5;
      *local_c = 1;
    }
  }
  return;
}


