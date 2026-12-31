
/* ==== FUN_0047389c @ 0047389c ==== 
 * signature: int * __register FUN_0047389c(int * param_1, char param_2, int * param_3)
 * body: 0047389c-0047390e
 */

int * FUN_0047389c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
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
  FUN_0041d574(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_004733a8,'\x01',extraout_ECX_00);
  param_1[0xe] = iVar1;
  *(int **)(iVar1 + 0x14) = param_1;
  *(code **)(iVar1 + 0x10) = FUN_00473968;
  uVar2 = FUN_00403604(param_3,(int)&PTR_FUN_0044bc7c);
  if ((char)uVar2 != '\0') {
    param_1[0xd] = (int)param_3;
  }
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


