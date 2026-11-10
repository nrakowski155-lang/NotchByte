// rea decompile_all
// name: FUN_100589698
// address: 0x100589698
// body: available
// range: 0x100589698-0x1005898ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100589698(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  DismissAction DVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint *puVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  
  *param_1 = *param_2;
  lVar10 = *(long *)(param_3 + 0x10);
  lVar14 = *(long *)(lVar10 + -8);
  uVar16 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar5 = uVar16 | 7;
  puVar17 = (undefined8 *)(uVar5 + 8 + (long)param_1 & (uVar5 ^ 0xffffffffffffffff));
  puVar19 = (undefined8 *)(uVar5 + 8 + (long)param_2 & (uVar5 ^ 0xffffffffffffffff));
  uVar11 = *puVar19;
  *puVar17 = uVar11;
  puVar6 = (undefined8 *)((long)puVar17 + 0xfU & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)((long)puVar19 + 0xfU & 0xfffffffffffffff8);
  uVar12 = *puVar8;
  *puVar6 = uVar12;
  pcVar9 = *(code **)(lVar14 + 0x10);
  _swift_bridgeObjectRetain();
  _swift_retain(uVar11);
  _swift_retain(uVar12);
  (*pcVar9)(uVar16 + 8 + (long)puVar6 & (uVar16 ^ 0xffffffffffffffff),
            uVar16 + 8 + (long)puVar8 & (uVar16 ^ 0xffffffffffffffff),lVar10);
  lVar10 = *(long *)(lVar14 + 0x40) + (uVar16 + 0x10 & (uVar16 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar10 + (long)puVar17);
  puVar2 = (undefined1 *)(lVar10 + (long)puVar19);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar6 = (undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  uVar11 = puVar8[1];
  *puVar6 = *puVar8;
  puVar6[1] = uVar11;
  DVar4 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar14 = *(long *)(DVar4.unknown + -8);
  uVar5 = (ulong)*(uint *)(lVar14 + 0x50) & 0xf8;
  lVar10 = uVar5 + 0x17;
  uVar5 = (uVar5 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  puVar6 = (undefined8 *)(lVar10 + (long)puVar6 & uVar5);
  puVar13 = (uint *)(lVar10 + (long)puVar8 & uVar5);
  uVar5 = *(ulong *)(lVar14 + 0x40);
  if (uVar5 < 9) {
    uVar5 = 8;
  }
  bVar3 = *(byte *)((long)puVar13 + uVar5);
  uVar18 = (uint)bVar3;
  _swift_retain(uVar11);
  if (1 < bVar3) {
    uVar15 = (uint)uVar5;
    uVar7 = 4;
    if (uVar15 < 4) {
      uVar7 = uVar15;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_100589850;
      uVar7 = (uint)(byte)*puVar13;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar13;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar13;
    }
    else {
      uVar7 = *puVar13;
    }
    uVar18 = uVar7 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar18 = uVar7;
    }
    uVar18 = uVar18 + 2;
  }
LAB_100589850:
  if (uVar18 != 1) {
    *puVar6 = *(undefined8 *)puVar13;
    _swift_retain();
  }
  else {
    (**(code **)(lVar14 + 0x10))(puVar6,puVar13,DVar4.unknown);
  }
  *(bool *)((long)puVar6 + uVar5) = uVar18 == 1;
  return param_1;
}

