
/* ==== FUN_0044ed08 @ 0044ed08 ==== 
 * signature: undefined __register FUN_0044ed08(int * param_1)
 * body: 0044ed08-0044ed6e
 */

void FUN_0044ed08(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  (**(code **)(**(int **)PTR_DAT_00483bc0 + 0x14))();
  FUN_0041d814((int)param_1);
  FUN_00417b54(*(int **)(DAT_00484be4 + 0x7c),(int)param_1);
  FUN_0041a704((int)param_1,(char *)0x0);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if (param_1[0x99] != 0) {
    (**(code **)(*(int *)param_1[0x99] + 0xc))();
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if (*(char *)((int)param_1 + 0x22f) != '\x01') {
    FUN_00452d18(param_1,uVar2,uVar1);
  }
  if ((char)param_1[0x8d] == '\0') {
    (**(code **)(*param_1 + 0xd8))();
  }
  return;
}


