
/* ==== FUN_00430882 @ 00430882 ==== 
 * signature: undefined __register FUN_00430882(int param_1, char param_2)
 * body: 00430882-00430897
 */

void FUN_00430882(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x209)) {
    *(char *)(param_1 + 0x209) = param_2;
    FUN_0043a9ac(param_1);
  }
  return;
}


