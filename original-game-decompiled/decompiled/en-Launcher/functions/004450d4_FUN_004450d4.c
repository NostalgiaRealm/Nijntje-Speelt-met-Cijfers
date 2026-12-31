
/* ==== FUN_004450d4 @ 004450d4 ==== 
 * signature: undefined __register FUN_004450d4(undefined4 param_1, undefined4 param_2)
 * body: 004450d4-004450ec
 */

void FUN_004450d4(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  code *pcVar2;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI * 3 + 0x6a500041);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


