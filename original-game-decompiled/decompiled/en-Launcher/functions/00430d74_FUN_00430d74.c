
/* ==== FUN_00430d74 @ 00430d74 ==== 
 * signature: undefined __register FUN_00430d74(char * param_1, HWND param_2, int param_3, ushort param_4)
 * body: 00430d74-00430d84
 */

void FUN_00430d74(char *param_1,HWND param_2,int param_3,ushort param_4)

{
  ULONG_PTR in_stack_00000000;
  
  *param_1 = *param_1 + '\x01';
  FUN_004315ec(CONCAT22((short)((uint)param_1 >> 0x10),
                        CONCAT11((char)((uint)param_1 >> 8) + (char)param_3,(char)param_1)) + -0x20,
               param_2,param_3,in_stack_00000000,param_4);
  return;
}


