
/* ==== FUN_00404676 @ 00404676 ==== 
 * signature: undefined __register FUN_00404676(int param_1)
 * body: 00404676-00404677
 */

void FUN_00404676(int param_1)

{
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + -8))) {
    LOCK();
    *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    UNLOCK();
  }
  return;
}


