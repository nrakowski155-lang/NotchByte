// rea decompile_all
// name: FUN_1003016b8
// address: 0x1003016b8
// body: available
// range: 0x1003016b8-0x1003017bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003016b8(ulong param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar1 = param_1;
  FUN_100309a1c();
  uVar2 = uVar1;
  FUN_100309a14();
  if ((uVar2 == 0) || (uVar6 = uVar2, FUN_100301350(uVar2,param_2,0), (int)uVar6 == 0)) {
LAB_100301770:
    FUN_100309ae4(uVar2,FUN_100302304,FUN_10030646c);
    while (uVar2 = param_1, FUN_100309a1c(), uVar2 != uVar1) {
      FUN_100309f80(param_1);
      FUN_10032a7b4();
    }
    uVar5 = 0;
  }
  else {
    uVar6 = uVar2;
    FUN_100309a1c();
    if (uVar6 != 0) {
      uVar6 = 0;
      do {
        uVar3 = uVar2;
        FUN_100309a68(uVar2,uVar6);
        FUN_10032ad0c();
        if ((uVar3 == 0) || (uVar4 = param_1, FUN_100309f78(param_1,uVar3), uVar4 == 0)) {
          FUN_10032a7b4(uVar3);
          goto LAB_100301770;
        }
        uVar6 = uVar6 + 1;
        uVar3 = uVar2;
        FUN_100309a1c();
      } while (uVar6 < uVar3);
    }
    FUN_100309ae4(uVar2,FUN_100302304,FUN_10030646c);
    uVar5 = 1;
  }
  return uVar5;
}

