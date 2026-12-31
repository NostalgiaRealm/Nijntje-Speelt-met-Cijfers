
/* ==== FUN_0040be20 @ 0040be20 ==== 
 * signature: undefined __register FUN_0040be20(char * param_1, char param_2)
 * body: 0040be20-0040be2d
 */

void FUN_0040be20(char *param_1,char param_2)

{
  char cVar1;
  int unaff_EBP;
  int in_GS_OFFSET;
  
  cVar1 = (char)param_1;
  param_1[in_GS_OFFSET] = param_1[in_GS_OFFSET] + cVar1;
  *(char *)(unaff_EBP + 0x2d0574c0) = *(char *)(unaff_EBP + 0x2d0574c0) + cVar1;
  *param_1 = *param_1 + param_2;
  *param_1 = *param_1 + cVar1;
  return;
}


