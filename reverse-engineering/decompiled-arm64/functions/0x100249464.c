// rea decompile_all
// name: FUN_100249464
// address: 0x100249464
// body: available
// range: 0x100249464-0x10024951b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100249464(char *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_3 + 3;
  uVar4 = 2;
  if (0xfffeff < uVar1) {
    uVar4 = 4;
  }
  if (uVar1 >> 8 < 0xff) {
    uVar4 = 1;
  }
  uVar3 = 0;
  if (0xff < uVar1) {
    uVar3 = uVar4;
  }
  uVar1 = 0;
  if (0xfc < param_3) {
    uVar1 = uVar3;
  }
  if (param_2 < 0xfd) {
    if (uVar1 < 2) {
      if (uVar1 != 0) {
        param_1[1] = '\0';
        if (param_2 == 0) {
          return;
        }
        goto LAB_1002494ec;
      }
    }
    else if (uVar1 == 2) {
      param_1[1] = '\0';
      param_1[2] = '\0';
    }
    else {
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1[4] = '\0';
    }
    if (param_2 != 0) {
LAB_1002494ec:
      *param_1 = (char)param_2 + '\x03';
      return;
    }
  }
  else {
    iVar2 = (param_2 - 0xfd >> 8) + 1;
    *param_1 = (char)(param_2 - 0xfd);
    if (1 < uVar1) {
      if (uVar1 != 2) {
        *(int *)(param_1 + 1) = iVar2;
        return;
      }
      *(short *)(param_1 + 1) = (short)iVar2;
      return;
    }
    if (uVar1 != 0) {
      param_1[1] = (char)iVar2;
      return;
    }
  }
  return;
}

