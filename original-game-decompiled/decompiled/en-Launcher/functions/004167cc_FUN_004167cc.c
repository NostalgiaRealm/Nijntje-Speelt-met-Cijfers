
/* ==== FUN_004167cc @ 004167cc ==== 
 * signature: int * __register FUN_004167cc(int * param_1, char param_2, int param_3)
 * body: 004167cc-00416845
 */

int * FUN_004167cc(int *param_1,char param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX_01);
  param_1[2] = iVar1;
  piVar2 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_02);
  param_1[3] = (int)piVar2;
  FUN_004178b4(piVar2,param_3);
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


