// rea decompile_all
// name: FUN_100101f20
// address: 0x100101f20
// body: available
// range: 0x100101f20-0x100102203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001020f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100101f20(long param_1,double param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  LocalizedStringKey LVar9;
  Text TVar10;
  undefined8 uVar12;
  uint uVar13;
  undefined8 uVar14;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  String SVar19;
  undefined8 uStack_b0;
  undefined2 auStack_a8 [4];
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  String local_80;
  void *pvVar11;
  
  puVar1 = &DAT_100766848;
  FUN_1000025c4();
  lVar17 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar15 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)puVar15 - extraout_x12;
  param_2 = param_2 * 100.0;
  if (0x7fefffffffffffff < (ulong)ABS(param_2)) {
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(1,0x1001021fc);
    (*pcVar18)();
  }
  if (-9.223372036854778e+18 < param_2) {
    if (param_2 < 9.223372036854776e+18) {
      local_80.str = (char *)(long)param_2;
      SVar19 = Swift::CustomStringConvertible::get_description();
      pvVar11 = SVar19.bridgeObject;
      local_90 = 0;
      uStack_88 = 0xe000000000000000;
      local_80 = SVar19;
      FUN_10010235c();
      puVar2 = &local_90;
      (extension__StringProcessing)::Swift::Collection::_split
                (puVar2,0x7fffffffffffffff,1,PTR___type_metadata_for_Swift_String_100701480,
                 PTR___type_metadata_for_Swift_String_100701480,SVar19.str,SVar19.str,
                 PTR___protocol_witness_table_for_Swift_Character___Swift_Equatable_in_Swift_1007011f0
                );
      _swift_bridgeObjectRelease(pvVar11);
      puVar3 = puVar2;
      FUN_10008b2b4();
      _swift_bridgeObjectRelease(puVar2);
      local_80.str = (char *)puVar3;
      puVar4 = &DAT_10061d030;
      _swift_getKeyPath(&DAT_10061d030);
      puVar5 = &DAT_100766858;
      FUN_1000025c4(&DAT_100766858);
      puVar6 = &DAT_100766860;
      FUN_1000025c4(&DAT_100766860);
      puVar7 = &DAT_100766868;
      FUN_100009b40(&DAT_100766868,&DAT_100766858,
                    PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
      puVar8 = puVar7;
      FUN_10010239c();
      uVar13 = 0;
      *(undefined **)(lVar16 + -0x10) = puVar8;
      uVar14 = 0;
      (extension_SwiftUI)::SwiftUI::ForEach::_init
                (lVar16,puVar8,puVar4,FUN_100102204,0,puVar5,puVar6,puVar7,
                 PTR___protocol_witness_table_for_Swift_Int___Swift_Hashable_in_Swift_100701888);
      SVar19.bridgeObject = (void *)0xe100000000000000;
      SVar19.str = (char *)0x25;
      uVar12 = 0xe100000000000000;
      LVar9 = SwiftUI::LocalizedStringKey::init(SVar19);
      *(undefined2 *)(lVar16 + -8) = 0x100;
      *(undefined8 *)(lVar16 + -0x10) = 0;
      uVar13 = uVar13 & 1;
      TVar10 = SwiftUI::Text::_init(LVar9);
      pcVar18 = *(code **)(lVar17 + 0x10);
      (*pcVar18)(puVar15,lVar16,puVar1);
      (*pcVar18)(param_1,puVar15,puVar1);
      puVar4 = &DAT_100766888;
      FUN_1000025c4();
      puVar3 = (undefined8 *)(param_1 + *(int *)(puVar4 + 0x30));
      *puVar3 = TVar10.unknown;
      puVar3[1] = uVar12;
      uVar13 = uVar13 & 1;
      *(char *)(puVar3 + 2) = (char)uVar13;
      puVar3[3] = uVar14;
      FUN_10000e000(TVar10.unknown,uVar12,uVar13);
      pcVar18 = *(code **)(lVar17 + 8);
      _swift_bridgeObjectRetain(uVar14);
      (*pcVar18)(lVar16,puVar1);
      FUN_10000e010(TVar10.unknown,uVar12,uVar13);
      _swift_bridgeObjectRelease(uVar14);
      (*pcVar18)(puVar15,puVar1);
      return;
    }
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(1,0x100102204);
    (*pcVar18)();
  }
                    /* WARNING: Does not return */
  pcVar18 = (code *)SoftwareBreakpoint(1,0x100102200);
  (*pcVar18)();
}

