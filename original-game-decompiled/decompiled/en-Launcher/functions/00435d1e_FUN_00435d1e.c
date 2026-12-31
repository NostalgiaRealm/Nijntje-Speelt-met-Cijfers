
/* ==== FUN_00435d1e @ 00435d1e ==== 
 * signature: undefined __register FUN_00435d1e(int * param_1, undefined1 param_2)
 * body: 00435d1e-00435d1f
 */

void FUN_00435d1e(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1[6] + 0x150) = param_2;
  }
  return;
}


