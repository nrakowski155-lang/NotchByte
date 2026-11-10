// rea decompile_all
// name: FUN_1002a1b50
// address: 0x1002a1b50
// body: available
// range: 0x1002a1b50-0x1002a1c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a1b50(undefined8 param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((((int)param_2[2] == 0) || (uVar4 = param_1, FUN_10029e9f8(param_1,"-",1), (int)uVar4 == 1))
     && ((plVar3 = param_2, FUN_1002c8c40(), (int)plVar3 == 0 ||
         (uVar4 = param_1, FUN_10029e9f8(param_1,"0",1), (int)uVar4 == 1)))) {
    plVar3 = param_2;
    FUN_1002c80ec();
    if ((int)plVar3 < 1) {
      uVar4 = 1;
    }
    else {
      bVar2 = false;
      uVar6 = (ulong)plVar3 & 0xffffffff;
      do {
        uVar7 = 0x3c;
        do {
          uVar5 = *(ulong *)(*param_2 + (uVar6 - 1) * 8) >> (uVar7 & 0x3f) & 0xf;
          if ((bVar2) || (uVar5 != 0)) {
            bVar2 = true;
            uVar4 = param_1;
            FUN_10029e9f8(param_1,"0123456789abcdef" + uVar5,1);
            if ((int)uVar4 != 1) goto LAB_1002a1c40;
          }
          else {
            bVar2 = false;
          }
          uVar7 = uVar7 - 4;
        } while (uVar7 != 0xfffffffffffffffc);
        uVar4 = 1;
        bVar1 = 1 < (long)uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
    }
  }
  else {
LAB_1002a1c40:
    uVar4 = 0;
  }
  return uVar4;
}

