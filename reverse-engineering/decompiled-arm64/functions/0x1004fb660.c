// rea decompile_all
// name: FUN_1004fb660
// address: 0x1004fb660
// body: available
// range: 0x1004fb660-0x1004fb717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fb660(short *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 4;
  if (param_3 + 0x1ad < 0xffff0000) {
    uVar3 = 2;
  }
  if (param_3 + 0x1ad < 0xff0000) {
    uVar3 = 1;
  }
  uVar2 = 0;
  if (0xfe52 < param_3) {
    uVar2 = uVar3;
  }
  if (param_2 < 0xfe53) {
    if (uVar2 < 2) {
      if (uVar2 != 0) {
        *(undefined1 *)(param_1 + 1) = 0;
        if (param_2 == 0) {
          return;
        }
        goto LAB_1004fb6e8;
      }
    }
    else if (uVar2 == 2) {
      param_1[1] = 0;
    }
    else {
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 != 0) {
LAB_1004fb6e8:
      *param_1 = (short)param_2 + 0x1ad;
      return;
    }
  }
  else {
    iVar1 = (param_2 - 0xfe53 >> 0x10) + 1;
    *param_1 = (short)(param_2 - 0xfe53);
    if (1 < uVar2) {
      if (uVar2 != 2) {
        *(int *)(param_1 + 1) = iVar1;
        return;
      }
      param_1[1] = (short)iVar1;
      return;
    }
    if (uVar2 != 0) {
      *(char *)(param_1 + 1) = (char)iVar1;
      return;
    }
  }
  return;
}

