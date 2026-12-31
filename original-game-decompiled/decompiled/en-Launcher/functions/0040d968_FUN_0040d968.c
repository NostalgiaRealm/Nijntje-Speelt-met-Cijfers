
/* ==== FUN_0040d968 @ 0040d968 ==== 
 * signature: int * __register FUN_0040d968(int * param_1, char param_2, undefined4 param_3)
 * body: 0040d968-0040d9d9
 */

int * FUN_0040d968(int *param_1,char param_2,undefined4 param_3)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  param_1[3] = 0xffff;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,-1,-1,(LPCSTR)0x0);
  param_1[4] = (int)pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  param_1[5] = (int)pvVar1;
  param_1[6] = -1;
  iVar2 = FUN_00403448((int *)&DAT_00408090,'\x01',extraout_ECX_00);
  param_1[8] = iVar2;
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


