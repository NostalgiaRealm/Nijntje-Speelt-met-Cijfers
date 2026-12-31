
/* ==== FUN_00435c50 @ 00435c50 ==== 
 * signature: undefined __register FUN_00435c50(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00435c50-00435c7a
 */

void FUN_00435c50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 8))();
  if (cVar2 != '\0') {
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0x120) = param_4;
    *(undefined4 *)(iVar1 + 0x124) = param_5;
  }
  return;
}


