// rea decompile_all
// name: FUN_1002a4e40
// address: 0x1002a4e40
// body: available
// range: 0x1002a4e40-0x1002a4f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a4eb4 to 0x1002a2b14 FUN_1002a2b14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4e40(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (0x10 < ((uint)(param_2 >> 0x10) & 0xffff)) {
    return;
  }
  uVar4 = (uint)param_2;
  if ((uVar4 & 0x1ff800) == 0xd800) {
    return;
  }
  if ((uVar4 & 0xfffe) == 0xfffe) {
    return;
  }
  if (uVar4 - 0xfdd0 < 0x20) {
    return;
  }
  if (uVar4 < 0x80) {
    FUN_1002a2b14(param_1,uVar4 & 0xff);
    return;
  }
  if (uVar4 < 0x800) {
    uVar1 = uVar4 >> 6 & 0xff | 0xc0;
  }
  else {
    if ((param_2 & 0xffff0000) == 0) {
      uVar3 = param_1;
      FUN_1002a2b14(param_1,uVar4 >> 0xc & 0xff | 0xe0);
      if ((int)uVar3 == 0) {
        return;
      }
      uVar3 = param_1;
      FUN_1002a2b14(param_1,uVar4 >> 6 & 0xbf | 0x80);
      iVar2 = (int)uVar3;
      goto joined_r0x0001002a4f1c;
    }
    uVar3 = param_1;
    FUN_1002a2b14(param_1,uVar4 >> 0x12 & 0xff | 0xf0);
    if ((int)uVar3 == 0) {
      return;
    }
    uVar3 = param_1;
    FUN_1002a2b14(param_1,uVar4 >> 0xc & 0xbf | 0x80);
    if ((int)uVar3 == 0) {
      return;
    }
    uVar1 = uVar4 >> 6 & 0xbf | 0x80;
  }
  uVar3 = param_1;
  FUN_1002a2b14(param_1,uVar1);
  iVar2 = (int)uVar3;
joined_r0x0001002a4f1c:
  if (iVar2 != 0) {
    FUN_1002a2b14(param_1,uVar4 & 0xbf | 0x80);
  }
  return;
}

