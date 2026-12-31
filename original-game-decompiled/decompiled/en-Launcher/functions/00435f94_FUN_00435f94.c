
/* ==== FUN_00435f94 @ 00435f94 ==== 
 * signature: undefined __register FUN_00435f94(int param_1, char param_2)
 * body: 00435f94-00435fb2
 */

void FUN_00435f94(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x61)) {
    *(char *)(param_1 + 0x61) = param_2;
    FUN_00436294(param_1);
  }
  return;
}


