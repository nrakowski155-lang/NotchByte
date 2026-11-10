// rea decompile_all
// name: FUN_1002d50a4
// address: 0x1002d50a4
// body: available
// range: 0x1002d50a4-0x1002d51c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d50a4(undefined8 *param_1,long param_2,void *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = param_1;
  FUN_1002d5650();
  if (param_2 != 0 || param_3 != (void *)0x0) {
    if (param_2 == 0) {
      if (*(int *)(puVar1 + 0x4f) == 0) {
        if (*(int *)(puVar1 + 0x51) != 0) {
          _memcpy((void *)puVar1[0x50],param_3,(long)*(int *)(puVar1 + 0x51));
        }
      }
      else {
        FUN_1002e92f4(puVar1,puVar1 + 0x30,param_3,(long)*(int *)(puVar1 + 0x51));
      }
      *(undefined4 *)((long)puVar1 + 0x27c) = 1;
      *(undefined4 *)(puVar1 + 0x52) = 0;
    }
    else {
      puVar1[0x2d] = 0;
      puVar1[0x2c] = 0;
      puVar1[0x2f] = 0;
      puVar1[0x2e] = 0;
      puVar1[0x29] = 0;
      puVar1[0x28] = 0;
      puVar1[0x2b] = 0;
      puVar1[0x2a] = 0;
      puVar1[0x25] = 0;
      puVar1[0x24] = 0;
      puVar1[0x27] = 0;
      puVar1[0x26] = 0;
      puVar1[0x21] = 0;
      puVar1[0x20] = 0;
      puVar1[0x23] = 0;
      puVar1[0x22] = 0;
      puVar1[0x1d] = 0;
      puVar1[0x1c] = 0;
      puVar1[0x1f] = 0;
      puVar1[0x1e] = 0;
      puVar1[0x19] = 0;
      puVar1[0x18] = 0;
      puVar1[0x1b] = 0;
      puVar1[0x1a] = 0;
      puVar1[0x15] = 0;
      puVar1[0x14] = 0;
      puVar1[0x17] = 0;
      puVar1[0x16] = 0;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0;
      puVar1[0x13] = 0;
      puVar1[0x12] = 0;
      puVar1[0xd] = 0;
      puVar1[0xc] = 0;
      puVar1[0xf] = 0;
      puVar1[0xe] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[0xb] = 0;
      puVar1[10] = 0;
      FUN_1002d4348(puVar1 + 0x30,puVar1 + 10,0,param_2,*(undefined4 *)(param_1 + 3));
      puVar1[0x53] = FUN_1002c4b20;
      if ((param_3 != (void *)0x0) ||
         ((*(int *)((long)puVar1 + 0x27c) != 0 &&
          (param_3 = (void *)puVar1[0x50], param_3 != (void *)0x0)))) {
        FUN_1002e92f4(puVar1,puVar1 + 0x30,param_3,(long)*(int *)(puVar1 + 0x51));
        *(undefined4 *)((long)puVar1 + 0x27c) = 1;
      }
      *(undefined4 *)(puVar1 + 0x4f) = 1;
    }
  }
  return 1;
}

