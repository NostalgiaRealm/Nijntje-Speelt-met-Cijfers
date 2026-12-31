
/* ==== FUN_004581f4 @ 004581f4 ==== 
 * signature: undefined __register FUN_004581f4(int * param_1, int * param_2)
 * body: 004581f4-00458229
 */

void FUN_004581f4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041fa30);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_00458b0c(param_1,extraout_EDX,extraout_ECX);
    (**(code **)(*param_2 + 8))(param_2,piVar2);
    return;
  }
  FUN_00418098(param_1,param_2);
  return;
}


