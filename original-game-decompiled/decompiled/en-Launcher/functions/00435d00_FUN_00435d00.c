
/* ==== FUN_00435d00 @ 00435d00 ==== 
 * signature: undefined __register FUN_00435d00(int * param_1, undefined4 param_2)
 * body: 00435d00-00435d1d
 */

void FUN_00435d00(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    FUN_004365a8(param_1[6],param_2);
  }
  return;
}


