
/* ==== FUN_00435ce0 @ 00435ce0 ==== 
 * signature: undefined __register FUN_00435ce0(int * param_1, undefined4 * param_2)
 * body: 00435ce0-00435cfd
 */

void FUN_00435ce0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    FUN_004365bc(param_1[6],param_2);
  }
  return;
}


