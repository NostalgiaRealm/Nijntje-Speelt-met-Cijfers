
/* ==== FUN_00425a40 @ 00425a40 ==== 
 * signature: undefined __register FUN_00425a40(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00425a40-00425a60
 */

void FUN_00425a40(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00425d34(param_1,param_2,param_3);
  iVar1 = param_1[10];
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  FUN_0040dc28((undefined4 *)(iVar1 + 0x6c));
  return;
}


