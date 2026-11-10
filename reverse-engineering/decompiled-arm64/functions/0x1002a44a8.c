// rea decompile_all
// name: FUN_1002a44a8
// address: 0x1002a44a8
// body: available
// range: 0x1002a44a8-0x1002a4547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a44a8(undefined8 param_1,uint *param_2,undefined8 param_3,uint param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  int local_44;
  byte *local_40;
  long local_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  FUN_1002a431c(param_1,auStack_30,&local_44,param_3);
  if ((int)param_1 != 0) {
    if (local_44 != 0) {
      puVar2 = auStack_30;
      FUN_1002a3ecc(puVar2,&local_40,1,1);
      if ((int)puVar2 == 0) {
        return;
      }
      if (local_38 != 1) {
        return;
      }
      if (local_28 != 0) {
        return;
      }
      bVar1 = *local_40;
      param_4 = (uint)bVar1;
      if (bVar1 != 0) {
        if (bVar1 != 0xff) {
          return;
        }
        param_4 = 1;
      }
    }
    *param_2 = param_4;
  }
  return;
}

