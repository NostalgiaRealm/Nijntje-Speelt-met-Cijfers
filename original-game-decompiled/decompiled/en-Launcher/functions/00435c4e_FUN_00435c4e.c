
/* ==== FUN_00435c4e @ 00435c4e ==== 
 * signature: undefined __register FUN_00435c4e(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00435c4e-00435c4f
 */

void FUN_00435c4e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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


