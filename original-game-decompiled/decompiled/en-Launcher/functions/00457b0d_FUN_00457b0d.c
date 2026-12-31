
/* ==== FUN_00457b0d @ 00457b0d ==== 
 * signature: undefined __register FUN_00457b0d(int param_1)
 * body: 00457b0d-00457b0f
 */

void FUN_00457b0d(int param_1)

{
  DWORD DVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    DVar1 = GetTickCount();
    FUN_00457b34(param_1,DVar1);
  }
  return;
}


