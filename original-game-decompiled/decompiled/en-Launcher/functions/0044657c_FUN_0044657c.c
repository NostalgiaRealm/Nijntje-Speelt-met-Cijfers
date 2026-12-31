
/* ==== FUN_0044657c @ 0044657c ==== 
 * signature: int * __register FUN_0044657c(int * param_1, char param_2, int * param_3)
 * body: 0044657c-004465f4
 */

int * FUN_0044657c(int *param_1,char param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0041d574(param_1,'\0',param_3);
  *(undefined1 *)((int)param_1 + 0x3e) = 1;
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0x3b) = 2;
  *(undefined1 *)(param_1 + 0xf) = 2;
  uVar1 = FUN_00446068();
  *(short *)(param_1 + 0x14) = (short)uVar1;
  param_1[0x10] = -1;
  iVar2 = FUN_00403448((int *)&DAT_00443664,'\x01',extraout_ECX_00);
  param_1[0x1e] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_00448f8c;
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


