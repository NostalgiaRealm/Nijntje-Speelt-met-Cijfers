
/* ==== FUN_004464cc @ 004464cc ==== 
 * signature: undefined __register FUN_004464cc(int * param_1, undefined4 * param_2)
 * body: 004464cc-004464ec
 */

void FUN_004464cc(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    FUN_0040421c((int *)(param_1[6] + 0x58),param_2);
  }
  return;
}


