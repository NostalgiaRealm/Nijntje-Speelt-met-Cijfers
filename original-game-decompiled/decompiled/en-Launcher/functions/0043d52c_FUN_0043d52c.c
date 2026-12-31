
/* ==== FUN_0043d52c @ 0043d52c ==== 
 * signature: undefined __register FUN_0043d52c(int param_1, int param_2)
 * body: 0043d52c-0043d548
 */

void FUN_0043d52c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x16c)) {
    *(int *)(param_1 + 0x16c) = param_2;
    FUN_00437dd8(param_1,0xb03b,0,0);
  }
  return;
}


