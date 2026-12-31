
/* ==== FUN_00423d9d @ 00423d9d ==== 
 * signature: undefined __register FUN_00423d9d(int * param_1, int * param_2, undefined4 param_3)
 * body: 00423d9d-00423d9f
 */

void FUN_00423d9d(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  
  if ((param_2 != (int *)0x0) &&
     (uVar3 = FUN_00403604(param_2,(int)&PTR_FUN_0041f880), param_3 = extraout_ECX,
     (char)uVar3 == '\0')) {
    FUN_00417fb4(param_1,param_2);
    return;
  }
  iVar5 = 0;
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    iVar5 = piVar1[5];
    FUN_00424d48(piVar1);
    param_3 = extraout_ECX_00;
  }
  if (param_2 == (int *)0x0) {
    iVar4 = FUN_00403448((int *)&PTR_FUN_0041f820,'\x01',param_3);
    param_1[10] = iVar4;
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  else {
    param_1[10] = param_2[10];
    *(char *)(param_1 + 0xb) = (char)param_2[0xb];
  }
  FUN_00424d44(param_1[10]);
  iVar4 = (**(code **)(*param_1 + 0x24))();
  if ((iVar5 == iVar4) || (iVar5 = (**(code **)(*param_1 + 0x24))(), iVar5 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x22) = uVar2;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


