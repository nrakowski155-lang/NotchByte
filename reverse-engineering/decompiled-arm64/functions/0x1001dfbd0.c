// rea decompile_all
// name: thunk_FUN_1001dfbd4
// address: 0x1001dfbd0
// body: available
// range: 0x1001dfbd0-0x1001dfbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * thunk_FUN_1001dfbd4(long *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar3 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  lVar4 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar1 = *(ulong *)(lVar4 + 0x40);
  if (*(ulong *)(lVar4 + 0x40) <= *(ulong *)(lVar3 + 0x40)) {
    uVar1 = *(ulong *)(lVar3 + 0x40);
  }
  uVar6 = *(uint *)(lVar4 + 0x50) | *(uint *)(lVar3 + 0x50);
  uVar5 = uVar6 & 0xff;
  if ((7 < uVar5 || 0x18 < uVar1 + 1) || (uVar6 & 0x100000) != 0) {
    lVar3 = *(long *)param_2;
    *param_1 = lVar3;
    _swift_retain();
    return (long *)(lVar3 + ((ulong)uVar5 + 0x10 & ((ulong)uVar5 ^ 0xffffffffffffffff)));
  }
  bVar2 = *(byte *)((long)param_2 + uVar1);
  uVar5 = (uint)bVar2;
  if (1 < bVar2) {
    uVar7 = (uint)uVar1;
    uVar6 = 4;
    if (uVar7 < 4) {
      uVar6 = uVar7;
    }
    if ((int)uVar6 < 2) {
      if (uVar6 == 0) goto LAB_1001dfcc0;
      uVar6 = (uint)(byte)*param_2;
    }
    else if (uVar6 == 2) {
      uVar6 = (uint)(ushort)*param_2;
    }
    else if (uVar6 == 3) {
      uVar6 = (uint)(uint3)*param_2;
    }
    else {
      uVar6 = *param_2;
    }
    uVar5 = uVar6 | bVar2 - 2 << (ulong)((uVar7 & 3) << 3);
    if (3 < uVar7) {
      uVar5 = uVar6;
    }
    uVar5 = uVar5 + 2;
  }
LAB_1001dfcc0:
  if (uVar5 == 1) {
    (**(code **)(lVar4 + 0x10))(param_1,param_2,*(long *)(param_3 + 0x18));
    *(undefined1 *)((long)param_1 + uVar1) = 1;
  }
  else {
    (**(code **)(lVar3 + 0x10))(param_1);
    *(undefined1 *)((long)param_1 + uVar1) = 0;
  }
  return param_1;
}

