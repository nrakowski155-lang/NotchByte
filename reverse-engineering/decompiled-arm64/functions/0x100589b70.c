// rea decompile_all
// name: FUN_100589b70
// address: 0x100589b70
// body: available
// range: 0x100589b70-0x100589d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100589b70(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  DismissAction DVar4;
  uint *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  
  *param_1 = *param_2;
  lVar12 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar14 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar6 = uVar14 | 7;
  puVar15 = (undefined8 *)(uVar6 + 8 + (long)param_1 & (uVar6 ^ 0xffffffffffffffff));
  puVar16 = (undefined8 *)(uVar6 + 8 + (long)param_2 & (uVar6 ^ 0xffffffffffffffff));
  *puVar15 = *puVar16;
  puVar7 = (undefined8 *)((long)puVar15 + 0xfU & 0xfffffffffffffff8);
  puVar9 = (undefined8 *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
  *puVar7 = *puVar9;
  (**(code **)(lVar12 + 0x20))
            (uVar14 + 8 + (long)puVar7 & (uVar14 ^ 0xffffffffffffffff),
             uVar14 + 8 + (long)puVar9 & (uVar14 ^ 0xffffffffffffffff));
  lVar12 = *(long *)(lVar12 + 0x40) + (uVar14 + 0x10 & (uVar14 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar12 + (long)puVar15);
  puVar2 = (undefined1 *)(lVar12 + (long)puVar16);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar7 = (undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8);
  puVar9 = (undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  uVar17 = *puVar9;
  puVar7[1] = puVar9[1];
  *puVar7 = uVar17;
  DVar4 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar8 = *(long *)(DVar4.unknown + -8);
  uVar6 = (ulong)*(uint *)(lVar8 + 0x50) & 0xf8;
  lVar12 = uVar6 + 0x17;
  uVar6 = (uVar6 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  puVar7 = (undefined8 *)(lVar12 + (long)puVar7 & uVar6);
  puVar5 = (uint *)(lVar12 + (long)puVar9 & uVar6);
  uVar6 = *(ulong *)(lVar8 + 0x40);
  if (uVar6 < 9) {
    uVar6 = 8;
  }
  bVar3 = *(byte *)((long)puVar5 + uVar6);
  uVar10 = (uint)bVar3;
  if (1 < bVar3) {
    uVar13 = (uint)uVar6;
    uVar11 = 4;
    if (uVar13 < 4) {
      uVar11 = uVar13;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_100589ce8;
      uVar11 = (uint)(byte)*puVar5;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar5;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar5;
    }
    else {
      uVar11 = *puVar5;
    }
    uVar10 = uVar11 | bVar3 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_100589ce8:
  if (uVar10 != 1) {
    *puVar7 = *(undefined8 *)puVar5;
  }
  else {
    (**(code **)(lVar8 + 0x20))(puVar7,puVar5,DVar4.unknown);
  }
  *(bool *)((long)puVar7 + uVar6) = uVar10 == 1;
  return param_1;
}

