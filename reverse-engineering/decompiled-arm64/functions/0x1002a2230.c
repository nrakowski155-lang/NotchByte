// rea decompile_all
// name: FUN_1002a2230
// address: 0x1002a2230
// body: available
// range: 0x1002a2230-0x1002a231f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a2230(undefined8 *param_1,int *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_64 [4];
  undefined8 local_60;
  uint local_54;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  long lStack_38;
  
  if (param_3 < 0x81) {
    lStack_38 = param_1[1];
    local_40 = *param_1;
    *param_2 = 0;
    uVar3 = 1;
    if (lStack_38 != 0) {
      do {
        puVar1 = &local_40;
        FUN_1002a3e98(puVar1,auStack_50,&local_54,&local_60,param_2,auStack_64);
        if ((int)puVar1 == 0) goto LAB_1002a224c;
        if (*param_2 != 0) break;
        if ((local_54 >> 0x1d & 1) != 0) {
          if ((local_54 & 0xdfffffff) < 0x1f && (1 << (ulong)(local_54 & 0x1f) & 0x5e7c1010U) != 0)
          {
            *param_2 = 1;
            return 1;
          }
          puVar2 = auStack_50;
          FUN_1002a36b8(puVar2,local_60);
          if ((int)puVar2 == 0) goto LAB_1002a224c;
          puVar2 = auStack_50;
          FUN_1002a2230(puVar2,param_2,param_3 + 1);
          if ((int)puVar2 == 0) goto LAB_1002a224c;
          if (*param_2 != 0) break;
        }
      } while (lStack_38 != 0);
      uVar3 = 1;
    }
  }
  else {
LAB_1002a224c:
    uVar3 = 0;
  }
  return uVar3;
}

