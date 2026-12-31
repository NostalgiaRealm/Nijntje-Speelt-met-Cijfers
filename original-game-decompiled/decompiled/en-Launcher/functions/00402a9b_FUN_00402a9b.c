
/* ==== FUN_00402a9b @ 00402a9b ==== 
 * signature: undefined __register FUN_00402a9b(int param_1, int * param_2)
 * body: 00402a9b-00402a9b
 */

void FUN_00402a9b(int param_1,int *param_2)

{
  DWORD DVar1;
  byte *pbVar2;
  CHAR aCStack_114 [264];
  
  FUN_004041c8(param_2);
  if (param_1 == 0) {
    DVar1 = GetModuleFileNameA((HMODULE)0x0,aCStack_114,0x105);
    FUN_004042b8(param_2,(undefined4 *)aCStack_114,DVar1);
  }
  else {
    pbVar2 = (byte *)GetCommandLineA();
    while( true ) {
      pbVar2 = FUN_00402950(pbVar2,param_2);
      if ((param_1 == 0) || (*param_2 == 0)) break;
      param_1 = param_1 + -1;
    }
  }
  return;
}


