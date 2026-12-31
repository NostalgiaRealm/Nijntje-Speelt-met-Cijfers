
/* ==== FUN_004089ae @ 004089ae ==== 
 * signature: DWORD __register FUN_004089ae(HANDLE param_1, LPVOID param_2, DWORD param_3)
 * body: 004089ae-004089af
 */

DWORD FUN_004089ae(HANDLE param_1,LPVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD DStack_10;
  
  DStack_10 = param_3;
  BVar1 = ReadFile(param_1,param_2,param_3,&DStack_10,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    DStack_10 = 0xffffffff;
  }
  return DStack_10;
}


