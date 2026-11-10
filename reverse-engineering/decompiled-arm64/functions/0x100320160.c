// rea decompile_all
// name: FUN_100320160
// address: 0x100320160
// body: available
// range: 0x100320160-0x100320267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100320160(char *param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    return false;
  }
  uVar4 = param_2 - (ulong)(param_1[param_2 + -1] == '.');
  if (1 < uVar4) {
    if ((*param_1 != '*') || (param_1[1] != '.')) goto LAB_1003201c0;
    param_1 = param_1 + 2;
    uVar4 = uVar4 - 2;
  }
  if (uVar4 == 0) {
    return false;
  }
LAB_1003201c0:
  bVar2 = false;
  uVar5 = 0;
  uVar6 = 0;
  do {
    bVar1 = param_1[uVar5];
    uVar3 = (uint)bVar1;
    FUN_1002fc7bc();
    if (uVar3 == 0) {
      if (bVar1 < 0x3a) {
        if (bVar1 == 0x2d) {
          if (uVar5 <= uVar6) {
            return bVar2;
          }
        }
        else {
          if ((bVar1 != 0x2e || uVar5 <= uVar6) || uVar4 - 1 <= uVar5) {
            return bVar2;
          }
          uVar6 = uVar5 + 1;
        }
      }
      else if ((bVar1 != 0x3a) && (bVar1 != 0x5f)) {
        return bVar2;
      }
    }
    uVar5 = uVar5 + 1;
    bVar2 = uVar4 <= uVar5;
    if (uVar4 == uVar5) {
      return bVar2;
    }
  } while( true );
}

