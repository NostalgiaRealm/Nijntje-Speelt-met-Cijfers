
/* ==== FUN_0044e418 @ 0044e418 ==== 
 * signature: undefined __register FUN_0044e418(int param_1, char param_2)
 * body: 0044e418-0044e451
 */

void FUN_0044e418(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x210)) {
    *(char *)(param_1 + 0x210) = param_2;
    if (param_2 == '\0') {
      FUN_0044df4c(*(int *)(param_1 + 0x208),0);
      FUN_0044df4c(*(int *)(param_1 + 0x20c),0);
    }
    else {
      FUN_0044e3f4(param_1);
    }
  }
  return;
}


