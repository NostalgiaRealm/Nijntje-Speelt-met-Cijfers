
/* ==== FUN_004195c0 @ 004195c0 ==== 
 * signature: undefined __register FUN_004195c0(int * param_1, char param_2)
 * body: 004195c0-004195d5
 */

void FUN_004195c0(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x84))();
    return;
  }
  (**(code **)(*param_1 + 0x80))();
  return;
}


