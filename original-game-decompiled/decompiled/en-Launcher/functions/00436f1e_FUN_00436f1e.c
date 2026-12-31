
/* ==== FUN_00436f1e @ 00436f1e ==== 
 * signature: undefined __register FUN_00436f1e(int * param_1, char param_2)
 * body: 00436f1e-00436f43
 */

void FUN_00436f1e(int *param_1,char param_2)

{
  if (param_1[0xc] != 0) {
    if (param_2 == '\0') {
      FUN_00436ea0(param_1,0);
    }
    else {
      FUN_00436ea0(param_1,*(int *)(*(int *)(param_1[0xc] + 0x198) + 8) + -1);
    }
  }
  return;
}


