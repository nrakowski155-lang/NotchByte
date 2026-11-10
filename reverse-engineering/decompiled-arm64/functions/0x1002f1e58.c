// rea decompile_all
// name: FUN_1002f1e58
// address: 0x1002f1e58
// body: available
// range: 0x1002f1e58-0x1002f1f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f1e58(long param_1,void *param_2,ulong param_3)

{
  void *pvVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_3 == 0) {
    return 1;
  }
  pvVar1 = (void *)(param_1 + 0x50);
  uVar4 = *(ulong *)(param_1 + 0x40);
  *(ulong *)(param_1 + 0x40) = uVar4 + param_3 * 8;
  *(ulong *)(param_1 + 0x48) =
       (param_3 >> 0x3d) + *(long *)(param_1 + 0x48) + (ulong)CARRY8(uVar4,param_3 * 8);
  uVar2 = *(uint *)(param_1 + 0xd0);
  uVar3 = (ulong)uVar2;
  uVar4 = param_3;
  if (uVar2 != 0) {
    uVar5 = 0x80 - uVar3;
    uVar4 = param_3 - uVar5;
    if (param_3 < uVar5) {
      _memcpy((void *)((long)pvVar1 + uVar3),param_2,param_3);
      uVar3 = (ulong)(uint)(*(int *)(param_1 + 0xd0) + (int)param_3);
      goto LAB_1002f1f34;
    }
    if (uVar2 != 0x80) {
      _memcpy((void *)((long)pvVar1 + uVar3),param_2,uVar5);
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
    param_2 = (void *)((long)param_2 + uVar5);
    FUN_1002f51c0(param_1,pvVar1,1);
  }
  uVar3 = uVar4;
  if (0x7f < uVar4) {
    FUN_1002f51c0(param_1,param_2,uVar4 >> 7);
    uVar3 = uVar4 & 0x7f;
    param_2 = (void *)((long)param_2 + (uVar4 - uVar3));
  }
  if (uVar3 == 0) {
    return 1;
  }
  _memcpy(pvVar1,param_2,uVar3);
LAB_1002f1f34:
  *(int *)(param_1 + 0xd0) = (int)uVar3;
  return 1;
}

