
/* ==== FUN_00416afc @ 00416afc ==== 
 * signature: int * __register FUN_00416afc(int * param_1, char param_2, undefined4 param_3)
 * body: 00416afc-00416b6c
 */

int * FUN_00416afc(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  piVar2 = FUN_004167cc((int *)&DAT_0041668c,'\x01',(int)&PTR_FUN_0041577c);
  FUN_004178b4((int *)param_1[1],(int)piVar2);
  *(undefined1 *)(piVar2 + 4) = 1;
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


