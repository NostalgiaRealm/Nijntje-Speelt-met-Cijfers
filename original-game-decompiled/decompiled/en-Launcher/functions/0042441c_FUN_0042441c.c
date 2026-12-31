
/* ==== FUN_0042441c @ 0042441c ==== 
 * signature: undefined __register FUN_0042441c(int param_1, int * param_2)
 * body: 0042441c-00424434
 */

void FUN_0042441c(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      FUN_0042478c(param_1,param_2);
    }
    else {
      FUN_00424700(param_1,param_2);
    }
  }
  return;
}


