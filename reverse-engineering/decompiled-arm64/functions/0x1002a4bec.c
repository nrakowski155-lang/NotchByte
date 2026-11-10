// rea decompile_all
// name: FUN_1002a4bec
// address: 0x1002a4bec
// body: available
// range: 0x1002a4bec-0x1002a4d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4bec(undefined8 param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte local_41;
  
  uVar1 = param_1;
  FUN_1002a37e8(param_1,&local_41);
  if ((int)uVar1 != 0) {
    uVar2 = (uint)local_41;
    if ((char)local_41 < '\0') {
      if ((uVar2 & 0xe0) == 0xc0) {
        uVar4 = 0x80;
        uVar3 = 0x1f;
        lVar5 = 1;
      }
      else if ((uVar2 & 0xf0) == 0xe0) {
        uVar4 = 0x800;
        uVar3 = 0xf;
        lVar5 = 2;
      }
      else {
        if ((uVar2 & 0xf8) != 0xf0) {
          return;
        }
        uVar4 = 0x10000;
        uVar3 = 7;
        lVar5 = 3;
      }
      uVar2 = uVar3 & uVar2;
      do {
        uVar3 = uVar2;
        uVar1 = param_1;
        FUN_1002a37e8(param_1,&local_41);
        if ((int)uVar1 == 0) {
          return;
        }
        if ((local_41 & 0xc0) != 0x80) {
          return;
        }
        uVar2 = uVar3 << 6 | local_41 & 0x3f;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      if ((uVar3 & 0x7fe0) == 0x360) {
        return;
      }
      if (((uVar2 - 0xfdd0 < 0x20 || 0x10 < (uVar3 & 0x3ffffff) >> 10) || (uVar2 & 0xfffe) == 0xfffe
          ) || uVar2 < uVar4) {
        return;
      }
    }
    *param_2 = uVar2;
  }
  return;
}

