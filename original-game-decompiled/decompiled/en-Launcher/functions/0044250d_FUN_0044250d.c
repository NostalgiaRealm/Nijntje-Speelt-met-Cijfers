
/* ==== FUN_0044250d @ 0044250d ==== 
 * signature: undefined __register FUN_0044250d(undefined4 param_1, int param_2)
 * body: 0044250d-0044250f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0044250d(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int unaff_EBP;
  
  in(0xd9);
  pcVar1 = (char *)(param_2 + 0x2ca80044 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


