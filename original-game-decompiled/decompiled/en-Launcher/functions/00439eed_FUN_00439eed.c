
/* ==== FUN_00439eed @ 00439eed ==== 
 * signature: bool __register FUN_00439eed(int param_1, int param_2)
 * body: 00439eea-00439efa
 */

bool FUN_00439eed(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x30)) {
  }
  return param_2 != 0;
}


