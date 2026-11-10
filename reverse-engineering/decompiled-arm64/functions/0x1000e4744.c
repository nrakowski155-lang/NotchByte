// rea decompile_all
// name: FUN_1000e4744
// address: 0x1000e4744
// body: available
// range: 0x1000e4744-0x1000e498b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000e4964 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000e4744(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  GeometryProxy GVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 auStack_90 [2];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar3 = 0;
  local_78 = param_4;
  local_70 = param_1;
  FUN_1000e3b08();
  lVar14 = *(long *)(lVar3 + -8);
  lVar13 = *(long *)(lVar14 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = auStack_80 + -(lVar13 + 0xfU & 0xfffffffffffffff0);
  GVar4 = SwiftUI::GeometryProxy::typeMetadataAccessor();
  lVar3 = *(long *)(GVar4.unknown + -8);
  lVar18 = *(long *)(lVar3 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)puVar12 - (lVar18 + 0xfU & 0xfffffffffffffff0);
  uVar8 = param_2;
  _swift_bridgeObjectRetain();
  FUN_10008ae34();
  _swift_bridgeObjectRelease(param_2);
  puVar5 = &DAT_10061bbd8;
  local_68 = uVar8;
  _swift_getKeyPath(&DAT_10061bbd8);
  (**(code **)(lVar3 + 0x10))(lVar17,param_3,GVar4.unknown);
  FUN_1000e4ed8(local_78,puVar12);
  bVar1 = *(byte *)(lVar3 + 0x50);
  uVar16 = (ulong)bVar1 + 0x10 & ((ulong)bVar1 ^ 0xffffffffffffffff);
  bVar2 = *(byte *)(lVar14 + 0x50);
  uVar15 = lVar18 + (ulong)bVar2 + uVar16 & ((ulong)bVar2 ^ 0xffffffffffffffff);
  uVar19 = lVar13 + uVar15 + 7 & 0xfffffffffffffff8;
  puVar6 = &DAT_10070dab0;
  _swift_allocObject(&DAT_10070dab0,uVar19 + 8,bVar1 | bVar2 | 7);
  (**(code **)(lVar3 + 0x20))(puVar6 + uVar16,lVar17,GVar4.unknown);
  FUN_1000e4fd4(puVar12,puVar6 + uVar15);
  *(undefined8 *)(puVar6 + uVar19) = param_2;
  puVar7 = &DAT_10070dad8;
  _swift_allocObject(&DAT_10070dad8,0x20,7);
  *(code **)(puVar7 + 0x10) = FUN_1000e55b4;
  *(undefined **)(puVar7 + 0x18) = puVar6;
  _swift_bridgeObjectRetain(param_2);
  puVar6 = &DAT_100765810;
  FUN_1000025c4(&DAT_100765810);
  uVar8 = 0;
  FUN_10002a81c(0);
  puVar9 = &DAT_100765818;
  FUN_100009b40(&DAT_100765818,&DAT_100765810,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar10 = &DAT_100765820;
  FUN_100002a04(&DAT_100765820,FUN_1000e566c,
                PTR_ObjectiveC____C__NSObject_>Swift__Hashable_100702df8);
  puVar11 = &DAT_100765808;
  FUN_100002a04(&DAT_100765808,FUN_10002a81c,&TargetProtocolConformanceDescriptor_1006128e0);
  *(undefined **)(lVar17 + -0x10) = puVar11;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (local_70,puVar11,puVar5,FUN_100019f64,puVar7,puVar6,uVar8,puVar9,puVar10);
  return;
}

