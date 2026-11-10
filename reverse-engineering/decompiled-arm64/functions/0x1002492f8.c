// rea decompile_all
// name: FUN_1002492f8
// address: 0x1002492f8
// body: available
// range: 0x1002492f8-0x100249397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002492f8(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  if (0xfc < param_2) {
    iVar3 = 2;
    if (0xfffeff < param_2 + 3) {
      iVar3 = 4;
    }
    if (param_2 + 3 >> 8 < 0xff) {
      iVar3 = 1;
    }
    if (iVar3 == 4) {
      uVar2 = *(uint *)(param_1 + 1);
    }
    else {
      if (iVar3 == 2) {
        uVar2 = (uint)*(ushort *)(param_1 + 1);
        if (*(ushort *)(param_1 + 1) == 0) goto LAB_100249374;
        goto LAB_100249358;
      }
      uVar2 = (uint)param_1[1];
    }
    if (uVar2 != 0) {
LAB_100249358:
      return ((uint)*param_1 | uVar2 << 8) - 3;
    }
  }
LAB_100249374:
  bVar1 = *param_1;
  uVar2 = (uint)bVar1;
  if (bVar1 < 4) {
    uVar2 = 3;
  }
  iVar3 = uVar2 - 4;
  if (bVar1 < 3) {
    iVar3 = -1;
  }
  return iVar3 + 1;
}

