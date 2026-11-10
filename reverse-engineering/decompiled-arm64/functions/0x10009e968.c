// rea decompile_all
// name: FUN_10009e968
// address: 0x10009e968
// body: available
// range: 0x10009e968-0x10009eb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010009eb44 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10009e968(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  Calendar CVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 auStack_90 [2];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  lVar16 = *(long *)(CVar2.unknown + -8);
  lVar13 = *(long *)(lVar16 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar1 = -(lVar13 + 0xfU & 0xfffffffffffffff0);
  uVar12 = *param_2;
  uVar8 = uVar12;
  _swift_bridgeObjectRetain();
  FUN_10008ab7c();
  _swift_bridgeObjectRelease(uVar12);
  puVar3 = &DAT_100617b28;
  local_68 = uVar8;
  _swift_getKeyPath(&DAT_100617b28);
  (**(code **)(lVar16 + 0x10))(auStack_80 + lVar1,param_3,CVar2.unknown);
  uVar11 = (ulong)*(byte *)(lVar16 + 0x50);
  uVar15 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  uVar14 = lVar13 + uVar15 + 7 & 0xfffffffffffffff8;
  puVar4 = &DAT_10070a968;
  _swift_allocObject(&DAT_10070a968,uVar14 + 0x40,uVar11 | 7);
  (**(code **)(lVar16 + 0x20))(puVar4 + uVar15,auStack_80 + lVar1,CVar2.unknown);
  puVar10 = (undefined8 *)(puVar4 + uVar14);
  uVar8 = *param_2;
  uVar17 = param_2[3];
  uVar12 = param_2[2];
  puVar10[1] = param_2[1];
  *puVar10 = uVar8;
  puVar10[3] = uVar17;
  puVar10[2] = uVar12;
  uVar8 = param_2[4];
  uVar17 = param_2[7];
  uVar12 = param_2[6];
  puVar10[5] = param_2[5];
  puVar10[4] = uVar8;
  puVar10[7] = uVar17;
  puVar10[6] = uVar12;
  puVar5 = &DAT_10070a990;
  _swift_allocObject(&DAT_10070a990,0x20,7);
  *(code **)(puVar5 + 0x10) = FUN_10009f8c8;
  *(undefined **)(puVar5 + 0x18) = puVar4;
  FUN_10009f2dc(param_2);
  puVar4 = &DAT_1007634b8;
  FUN_1000025c4(&DAT_1007634b8);
  puVar6 = &DAT_1007634c0;
  FUN_1000025c4(&DAT_1007634c0);
  puVar7 = &DAT_1007634c8;
  FUN_100009b40(&DAT_1007634c8,&DAT_1007634b8,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  uVar8 = 0xff;
  FUN_1001089dc();
  puVar9 = &DAT_1007634b0;
  FUN_100002a04(&DAT_1007634b0,FUN_1001089dc,&TargetProtocolConformanceDescriptor_10061d5e8);
  puVar10 = &local_78;
  local_78 = uVar8;
  puStack_70 = puVar9;
  _swift_getOpaqueTypeConformance2
            (puVar10,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
             ,1);
  *(undefined8 **)((long)auStack_90 + lVar1) = puVar10;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar10,puVar3,FUN_10009f954,puVar5,puVar4,puVar6,puVar7,
             PTR___protocol_witness_table_for_Swift_Double___Swift_Hashable_in_Swift_1007017b8);
  return;
}

