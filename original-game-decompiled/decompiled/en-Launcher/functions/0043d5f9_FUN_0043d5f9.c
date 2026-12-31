
/* ==== FUN_0043d5f9 @ 0043d5f9 ==== 
 * signature: undefined __register FUN_0043d5f9(int param_1, short param_2)
 * body: 0043d5f9-0043d611
 */

void FUN_0043d5f9(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x54) & 8) != 0) {
    *(int *)(param_1 + 0x1a0) = (int)param_2;
    return;
  }
  FUN_0043d5a0(param_1,param_2);
  return;
}


