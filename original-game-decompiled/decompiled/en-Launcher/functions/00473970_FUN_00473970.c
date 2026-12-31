
/* ==== FUN_00473970 @ 00473970 ==== 
 * signature: undefined __register FUN_00473970(int param_1, char param_2)
 * body: 00473970-0047397d
 */

void FUN_00473970(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x30)) {
    *(char *)(param_1 + 0x30) = param_2;
    FUN_00473848(param_1);
  }
  return;
}


