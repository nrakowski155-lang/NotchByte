// rea decompile_all
// name: FUN_1002e9424
// address: 0x1002e9424
// body: available
// range: 0x1002e9424-0x1002e9537 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002e9424(long param_1,byte *param_2,ulong param_3)

{
  long lVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  uint uVar7;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    return 0;
  }
  uVar5 = *(ulong *)(param_1 + 0x30) + param_3;
  if (0x2000000000000000 < uVar5) {
    return 0;
  }
  if (CARRY8(*(ulong *)(param_1 + 0x30),param_3)) {
    return 0;
  }
  pcVar2 = *(code **)(param_1 + 0x150);
  pcVar3 = *(code **)(param_1 + 0x158);
  *(ulong *)(param_1 + 0x30) = uVar5;
  uVar7 = *(uint *)(param_1 + 0x174);
  if (uVar7 != 0) {
    if (param_3 == 0) goto LAB_1002e951c;
    lVar1 = param_1 + 0x40;
    uVar5 = param_3;
    pbVar6 = param_2;
    do {
      param_2 = pbVar6 + 1;
      *(byte *)(lVar1 + (ulong)uVar7) = *(byte *)(lVar1 + (ulong)uVar7) ^ *pbVar6;
      param_3 = uVar5 - 1;
      uVar7 = uVar7 + 1 & 0xf;
      if (uVar7 == 0) break;
      bVar4 = uVar5 != 1;
      uVar5 = param_3;
      pbVar6 = param_2;
    } while (bVar4);
    if (uVar7 != 0) goto LAB_1002e951c;
    (*pcVar2)(lVar1,param_1 + 0x50);
  }
  uVar5 = param_3 & 0xfffffffffffffff0;
  if (uVar5 != 0) {
    (*pcVar3)(param_1 + 0x40,param_1 + 0x50,param_2,uVar5);
    param_2 = param_2 + uVar5;
    param_3 = param_3 & 0xf;
  }
  if (param_3 == 0) {
    uVar7 = 0;
  }
  else {
    pbVar6 = (byte *)(param_1 + 0x40);
    uVar5 = param_3;
    do {
      *pbVar6 = *pbVar6 ^ *param_2;
      uVar5 = uVar5 - 1;
      pbVar6 = pbVar6 + 1;
      param_2 = param_2 + 1;
    } while (uVar5 != 0);
    uVar7 = (uint)param_3;
  }
LAB_1002e951c:
  *(uint *)(param_1 + 0x174) = uVar7;
  return 1;
}

