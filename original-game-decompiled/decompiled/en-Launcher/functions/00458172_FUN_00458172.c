
/* ==== FUN_00458172 @ 00458172 ==== 
 * signature: undefined __register FUN_00458172(int * param_1, int * param_2)
 * body: 00458172-00458173
 */

void FUN_00458172(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_00457e54);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_0041fa30);
    if ((char)uVar2 == '\0') {
      FUN_00417fb4(param_1,param_2);
    }
    else {
      FUN_00459074((int)param_1,extraout_EDX,extraout_ECX);
      FUN_00459058((int)param_1);
      (**(code **)(*(int *)param_1[0xb] + 8))((int *)param_1[0xb],param_2);
    }
  }
  else {
    FUN_00424d48((int *)param_1[10]);
    iVar1 = param_2[10];
    param_1[10] = iVar1;
    FUN_00424d44(iVar1);
    if (param_2[0xb] != 0) {
      FUN_00459058((int)param_1);
      (**(code **)(*(int *)param_1[0xb] + 8))((int *)param_1[0xb],param_2[0xb]);
    }
  }
  return;
}


