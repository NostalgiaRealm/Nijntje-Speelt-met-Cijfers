
/* ==== thunk_FUN_00439eed @ 00439ee8 ==== 
 * signature: bool __register thunk_FUN_00439eed(int param_1, int param_2)
 * body: 00439ee8-00439ee9
 * thunk to: FUN_00439eed
 */

bool thunk_FUN_00439eed(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x30)) {
  }
  return param_2 != 0;
}


