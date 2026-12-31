
/* ==== FUN_0044654e @ 0044654e ==== 
 * signature: undefined __register FUN_0044654e(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0044654e-0044654f
 */

void FUN_0044654e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 8))();
  if (cVar2 != '\0') {
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0x88) = param_4;
    *(undefined4 *)(iVar1 + 0x8c) = param_5;
  }
  return;
}


