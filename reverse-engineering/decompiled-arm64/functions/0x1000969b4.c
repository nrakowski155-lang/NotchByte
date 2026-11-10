// rea decompile_all
// name: FUN_1000969b4
// address: 0x1000969b4
// body: available
// range: 0x1000969b4-0x100096a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000969b4(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_3 + 0x1ffff01 >> 0x18 == 0) {
    iVar2 = 2;
  }
  if (param_3 < 0xff) {
    iVar2 = 0;
  }
  if (param_2 < 0xff) {
    if (iVar2 != 0) {
      if (iVar2 != 2) {
        param_1[3] = '\0';
        if (param_2 == 0) {
          return;
        }
        goto LAB_100096a2c;
      }
      param_1[3] = '\0';
      param_1[4] = '\0';
    }
    if (param_2 != 0) {
LAB_100096a2c:
      *param_1 = (char)param_2 + '\x01';
      return;
    }
  }
  else {
    param_2 = param_2 - 0xff;
    *(short *)param_1 = (short)param_2;
    param_1[2] = (char)(param_2 >> 0x10);
    if (iVar2 != 0) {
      iVar1 = (param_2 >> 0x18) + 1;
      if (iVar2 != 2) {
        param_1[3] = (char)iVar1;
        return;
      }
      *(short *)(param_1 + 3) = (short)iVar1;
      return;
    }
  }
  return;
}

