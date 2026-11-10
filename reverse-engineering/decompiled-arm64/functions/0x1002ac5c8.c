// rea decompile_all
// name: FUN_1002ac5c8
// address: 0x1002ac5c8
// body: available
// range: 0x1002ac5c8-0x1002ac65f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002ac5c8(long *param_1,long *param_2,long param_3,ulong param_4,undefined8 param_5,long param_6
             )

{
  ulong uVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  
  if (param_4 < param_6 + 1U) {
    return 0;
  }
  bVar2 = *(byte *)(param_3 + (param_4 - 1));
  uVar4 = (ulong)bVar2;
  uVar1 = param_6 + 1U + uVar4;
  uVar5 = (long)((param_4 - uVar1 ^ param_4 | uVar1 ^ param_4) ^ param_4 ^ 0xffffffffffffffff) >>
          0x3f;
  uVar1 = param_4;
  if (0xff < param_4) {
    uVar1 = 0x100;
  }
  if (param_4 != 0) {
    uVar6 = 0;
    pbVar7 = (byte *)(param_3 + (param_4 - 1));
    do {
      uVar8 = (ulong)((uint)*pbVar7 ^ bVar2 ^ 0xffffffff);
      if (uVar4 < uVar6) {
        uVar8 = 0xffffffffffffffff;
      }
      uVar5 = uVar8 & uVar5;
      uVar6 = uVar6 + 1;
      pbVar7 = pbVar7 + -1;
    } while (uVar1 != uVar6);
  }
  bVar3 = (uVar5 & 0xff) == 0xff;
  uVar1 = 0;
  if (bVar3) {
    uVar1 = ~uVar4;
  }
  *param_2 = uVar1 + param_4;
  *param_1 = -(ulong)bVar3;
  return 1;
}

