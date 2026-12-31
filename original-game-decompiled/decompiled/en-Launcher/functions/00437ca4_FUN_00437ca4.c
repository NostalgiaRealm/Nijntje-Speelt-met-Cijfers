
/* ==== FUN_00437ca4 @ 00437ca4 ==== 
 * signature: undefined __register FUN_00437ca4(int * param_1, LPPOINT param_2)
 * body: 00437ca4-00437cce
 */

void FUN_00437ca4(int *param_1,LPPOINT param_2)

{
  LONG local_10;
  LONG local_c;
  
  GetCursorPos(param_2);
  FUN_00436784(param_1,&param_2->x,&local_10);
  param_2->x = local_10;
  param_2->y = local_c;
  return;
}


