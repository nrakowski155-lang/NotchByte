// rea decompile_all
// name: FUN_1002c3174
// address: 0x1002c3174
// body: available
// range: 0x1002c3174-0x1002c325b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3174(long param_1,ulong param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_490 [64];
  undefined1 auStack_450 [960];
  ulong local_60 [4];
  ulong local_40 [4];
  
  puVar1 = local_60;
  local_60[1] = param_3[1];
  local_60[0] = *param_3;
  local_60[3] = param_3[3];
  local_60[2] = param_3[2];
  local_40[1] = param_3[5];
  local_40[0] = param_3[4];
  local_40[3] = param_3[7];
  local_40[2] = param_3[6];
  uVar3 = param_2;
  FUN_1002c3880(local_60);
  if (param_2 < 5) {
    if (param_2 != 0) {
      puVar1 = (ulong *)(param_1 + 8);
      puVar2 = local_40;
      do {
        uVar3 = puVar2[-4];
        uVar4 = *puVar2;
        uVar7 = (ulong)((uint)uVar3 ^ (int)uVar4 << 0x10) & 0xffff0000;
        uVar5 = (uVar3 & 0xffffffff | uVar4 << 0x20) ^ uVar7 << 0x10;
        uVar7 = uVar5 ^ uVar7;
        uVar6 = (uVar5 ^ uVar7 >> 8) & 0xff000000ff00;
        uVar7 = uVar7 ^ uVar6 << 8;
        uVar6 = uVar7 ^ uVar6;
        uVar7 = (uVar7 ^ uVar6 >> 4) & 0xf000f000f000f0;
        uVar5 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)(uVar3 >> 0x20)) & 0xffff0000;
        uVar3 = (uVar4 & 0xffffffff00000000 | uVar3 >> 0x20) ^ uVar5 << 0x10;
        uVar5 = uVar3 ^ uVar5;
        uVar4 = (uVar3 ^ uVar5 >> 8) & 0xff000000ff00;
        uVar5 = uVar5 ^ uVar4 << 8;
        uVar4 = uVar5 ^ uVar4;
        uVar3 = (uVar5 ^ uVar4 >> 4) & 0xf000f000f000f0;
        puVar1[-1] = uVar6 ^ uVar7 << 4 ^ uVar7;
        *puVar1 = uVar4 ^ uVar3 << 4 ^ uVar3;
        puVar1 = puVar1 + 2;
        param_2 = param_2 - 1;
        puVar2 = puVar2 + 1;
      } while (param_2 != 0);
    }
    return;
  }
  FUN_10032cde8();
  FUN_1002c2eb8(auStack_450,param_3);
  FUN_1002c2f28(auStack_490,puVar1,1);
  FUN_1002c32cc(auStack_450,(int)param_3[0x1e],auStack_490);
  FUN_1002c3174(uVar3,1,auStack_490);
  return;
}

