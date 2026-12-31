
/* ==== FUN_00455bc4 @ 00455bc4 ==== 
 * signature: undefined __register FUN_00455bc4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00455bc4-00455bdf
 */

void FUN_00455bc4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00427488(*(int *)(param_1 + 0x98),param_2,param_3);
  if (iVar1 == 0) {
    LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
  }
  return;
}


