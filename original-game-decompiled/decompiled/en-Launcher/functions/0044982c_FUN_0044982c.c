
/* ==== FUN_0044982c @ 0044982c ==== 
 * signature: undefined __register FUN_0044982c(int * param_1, char param_2)
 * body: 0044982c-0044983b
 */

void FUN_0044982c(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xf]) {
    *(char *)(param_1 + 0xf) = param_2;
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


