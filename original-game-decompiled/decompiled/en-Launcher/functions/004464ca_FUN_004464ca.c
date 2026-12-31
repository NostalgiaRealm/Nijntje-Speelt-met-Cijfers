
/* ==== FUN_004464ca @ 004464ca ==== 
 * signature: undefined __register FUN_004464ca(int * param_1, undefined4 * param_2)
 * body: 004464ca-004464cb
 */

void FUN_004464ca(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    FUN_0040421c((int *)(param_1[6] + 0x58),param_2);
  }
  return;
}


