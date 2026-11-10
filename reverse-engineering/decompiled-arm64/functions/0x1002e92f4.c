// rea decompile_all
// name: FUN_1002e92f4
// address: 0x1002e92f4
// body: available
// range: 0x1002e92f4-0x1002e9423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e92f4(ulong *param_1,undefined8 param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  code *pcVar4;
  
  pcVar4 = (code *)param_1[0x2a];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x2e] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_4;
  if (param_4 == 0xc) {
    uVar1 = *param_3;
    *(int *)(param_1 + 1) = (int)param_3[1];
    *param_1 = uVar1;
    *(undefined1 *)((long)param_1 + 0xf) = 1;
    uVar3 = 2;
  }
  else {
    for (; 0xf < uVar1; uVar1 = uVar1 - 0x10) {
      *param_1 = *param_3 ^ *param_1;
      param_1[1] = param_3[1] ^ param_1[1];
      (*pcVar4)(param_1,param_1 + 10);
      param_3 = param_3 + 2;
    }
    if (uVar1 != 0) {
      uVar2 = 0;
      do {
        *(byte *)((long)param_1 + uVar2) =
             *(byte *)((long)param_1 + uVar2) ^ *(byte *)((long)param_3 + uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar1 != uVar2);
      (*pcVar4)(param_1,param_1 + 10);
    }
    uVar1 = (param_4 << 3 & 0xff00ff00ff00ff00) >> 8 | (param_4 << 3 & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    param_1[1] = (uVar1 >> 0x20 | uVar1 << 0x20) ^ param_1[1];
    (*pcVar4)(param_1,param_1 + 10);
    uVar3 = (*(uint *)((long)param_1 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)((long)param_1 + 0xc) & 0xff00ff) << 8;
    uVar3 = (uVar3 >> 0x10 | uVar3 << 0x10) + 1;
  }
  (*(code *)param_1[0x2c])(param_1,param_1 + 4,param_2);
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  *(uint *)((long)param_1 + 0xc) = uVar3 >> 0x10 | uVar3 << 0x10;
  return;
}

