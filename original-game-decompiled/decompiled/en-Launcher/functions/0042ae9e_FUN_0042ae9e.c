
/* ==== FUN_0042ae9e @ 0042ae9e ==== 
 * signature: undefined __register FUN_0042ae9e(undefined4 param_1, int param_2)
 * body: 0042ae9e-0042ae9f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0042ae9e(undefined4 param_1,int param_2)

{
  char cVar1;
  int unaff_EDI;
  char *pcVar2;
  
  cVar1 = in((short)param_2);
  pcVar2 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  pcVar2 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)(param_2 + 1) >> 8),
                                     cVar1));
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  pcVar2 = (char *)((unaff_EDI + 9) * 5);
  *pcVar2 = *pcVar2 + (char)((uint)(param_2 + 3) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


