// rea decompile_all
// name: thunk_FUN_1001f4228
// address: 0x1001f4224
// body: available
// range: 0x1001f4224-0x1001f4227 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * thunk_FUN_1001f4228(long *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar4 + -8);
  uVar8 = *(ulong *)(lVar5 + 0x40);
  uVar6 = (ulong)*(uint *)(lVar5 + 0x50) & 0xff;
  uVar9 = ~uVar6;
  uVar1 = uVar8 + uVar6;
  uVar2 = (uVar1 & (uVar6 ^ 0xffffffffffffffff)) + uVar8;
  if (uVar2 <= uVar8) {
    uVar2 = uVar8;
  }
  if ((7 < (uint)uVar6 || (*(uint *)(lVar5 + 0x50) & 0x100000) != 0) || 0x18 < uVar2 + 1) {
    lVar4 = *(long *)param_2;
    *param_1 = lVar4;
    _swift_retain();
    return (long *)(lVar4 + (uVar6 + 0x10 & uVar9));
  }
  bVar3 = *(byte *)((long)param_2 + uVar2);
  uVar11 = (uint)bVar3;
  if (1 < bVar3) {
    uVar10 = (uint)uVar2;
    uVar7 = 4;
    if (uVar10 < 4) {
      uVar7 = uVar10;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f433c;
      uVar7 = (uint)(byte)*param_2;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*param_2;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*param_2;
    }
    else {
      uVar7 = *param_2;
    }
    uVar11 = uVar7 | bVar3 - 2 << (ulong)((uVar10 & 3) << 3);
    if (3 < uVar10) {
      uVar11 = uVar7;
    }
    uVar11 = uVar11 + 2;
  }
LAB_1001f433c:
  pcVar12 = *(code **)(lVar5 + 0x10);
  (*pcVar12)(param_1,param_2,lVar4);
  if (uVar11 == 1) {
    (*pcVar12)(uVar1 + (long)param_1 & uVar9,(ulong)(uVar1 + (long)param_2) & uVar9,lVar4);
    *(undefined1 *)((long)param_1 + uVar2) = 1;
  }
  else {
    *(undefined1 *)((long)param_1 + uVar2) = 0;
  }
  return param_1;
}

