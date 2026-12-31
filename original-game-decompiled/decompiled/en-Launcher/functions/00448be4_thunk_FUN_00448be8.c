
/* ==== thunk_FUN_00448be8 @ 00448be4 ==== 
 * signature: undefined4 __register thunk_FUN_00448be8(int param_1)
 * body: 00448be4-00448be5
 * thunk to: FUN_00448be8
 */

undefined4 thunk_FUN_00448be8(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 100);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 0x70);
}


