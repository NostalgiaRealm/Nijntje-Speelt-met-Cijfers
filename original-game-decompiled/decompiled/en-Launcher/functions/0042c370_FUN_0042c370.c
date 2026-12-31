
/* ==== FUN_0042c370 @ 0042c370 ==== 
 * signature: undefined __register FUN_0042c370(undefined4 param_1, int param_2, char * param_3)
 * body: 0042c370-0042c3a5
 */

void FUN_0042c370(undefined4 param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  *param_3 = *param_3 + -0x14;
  cVar2 = in(0xd9);
  pcVar3 = param_3 + 4;
  pcVar1 = (char *)(param_2 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + (char)pcVar3;
  *pcVar3 = *pcVar3 + cVar2 + -0x23;
  return;
}


