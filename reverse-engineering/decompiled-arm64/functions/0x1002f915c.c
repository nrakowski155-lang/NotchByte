// rea decompile_all
// name: FUN_1002f915c
// address: 0x1002f915c
// body: available
// range: 0x1002f915c-0x1002f92f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f92f4 to 0x10032f20c FUN_10032f20c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f915c(void *param_1,undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  short *psVar5;
  undefined8 local_58;
  
  uVar1 = param_3 + ((ulong)(uint)-(int)param_3 & 0xf);
  if ((uVar1 & 0xf) == 0) {
    puVar2 = &local_58;
    FUN_1002f8f68(puVar2,0x2d50);
    if (puVar2 == (undefined8 *)0x0) {
      _bzero(param_1,0x472);
      FUN_1002ec448(param_2,0x20);
      uVar3 = 0;
    }
    else {
      _memset(puVar2,0xff,0x2d50);
      FUN_1002f92f8(puVar2 + 0x2b8,param_4);
      FUN_1002f92f8(puVar2 + 0x368,param_4 + 700);
      psVar5 = (short *)(puVar2 + 0x418);
      FUN_1002f9354(psVar5,puVar2 + 0x2b8);
      FUN_1002f90c4(puVar2,puVar2 + 0x4c8,puVar2 + 0x368,uVar1);
      lVar4 = 0x2bd;
      do {
        psVar5[0x2c0] = psVar5[0x2c0] + *psVar5;
        psVar5 = psVar5 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      FUN_1002f94c0(param_1,puVar2 + 0x4c8);
      FUN_1002f9610(puVar2 + 0x586,puVar2 + 0x2b8);
      FUN_1002f9610((long)puVar2 + 0x2cbc,puVar2 + 0x368);
      FUN_1002f17f4(puVar2 + 0x578);
      FUN_1002f19b8(puVar2 + 0x578,"shared key",0xb);
      FUN_1002f19b8(puVar2 + 0x578,puVar2 + 0x586,0x8c);
      FUN_1002f19b8(puVar2 + 0x578,(long)puVar2 + 0x2cbc,0x8c);
      FUN_1002f19b8(puVar2 + 0x578,param_1,0x472);
      FUN_1002f1acc(param_2,puVar2 + 0x578);
      FUN_1002fc508(local_58);
      uVar3 = 1;
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f20c();
}

