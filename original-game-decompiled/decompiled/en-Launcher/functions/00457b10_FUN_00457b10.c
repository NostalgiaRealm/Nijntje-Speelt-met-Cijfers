
/* ==== FUN_00457b10 @ 00457b10 ==== 
 * signature: undefined __register FUN_00457b10(int param_1)
 * body: 00457b10-00457b31
 */

void FUN_00457b10(int param_1)

{
  DWORD DVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    DVar1 = GetTickCount();
    FUN_00457b34(param_1,DVar1);
  }
  return;
}


