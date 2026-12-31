
/* ==== FUN_00446550 @ 00446550 ==== 
 * signature: undefined __register FUN_00446550(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00446550-0044657a
 */

void FUN_00446550(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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


