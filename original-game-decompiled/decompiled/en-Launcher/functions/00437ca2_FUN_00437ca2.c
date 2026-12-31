
/* ==== FUN_00437ca2 @ 00437ca2 ==== 
 * signature: undefined __register FUN_00437ca2(int * param_1, LPPOINT param_2)
 * body: 00437ca2-00437ca3
 */

void FUN_00437ca2(int *param_1,LPPOINT param_2)

{
  LONG LStack_10;
  LONG LStack_c;
  
  GetCursorPos(param_2);
  FUN_00436784(param_1,&param_2->x,&LStack_10);
  param_2->x = LStack_10;
  param_2->y = LStack_c;
  return;
}


