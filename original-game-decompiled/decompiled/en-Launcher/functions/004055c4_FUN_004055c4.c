
/* ==== FUN_004055c4 @ 004055c4 ==== 
 * signature: undefined __register FUN_004055c4(int param_1)
 * body: 004055c4-004055cc
 */

void FUN_004055c4(int param_1)

{
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    UNLOCK();
  }
  return;
}


