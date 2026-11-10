// rea decompile_all
// name: FUN_1003ec664
// address: 0x1003ec664
// body: available
// range: 0x1003ec664-0x1003ec923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1003ec664(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  URL UVar4;
  Data DVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  Data DVar9;
  char *pcVar10;
  undefined8 uVar11;
  long extraout_x8;
  long lVar13;
  long unaff_x21;
  NSDataReadingOptions contentsOf;
  String SVar14;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  undefined *local_78;
  code *pcStack_70;
  undefined8 local_68;
  undefined8 *puVar12;
  
  UVar4 = Foundation::URL::typeMetadataAccessor();
  local_80 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  contentsOf.unknown = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(param_1 + 0x10);
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar13 != 0) {
    _swift_bridgeObjectRetain(param_1);
    puVar12 = (undefined8 *)(param_1 + 0x28);
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_88 = param_1;
    do {
      uVar1 = puVar12[-1];
      uVar3 = *puVar12;
      _swift_bridgeObjectRetain(uVar3);
      Foundation::URL::_init();
      uVar11 = 0;
      DVar5 = Foundation::Data::_init(contentsOf);
      if (unaff_x21 == 0) {
        _swift_bridgeObjectRelease(uVar3);
        (**(code **)(local_80 + 8))(contentsOf.unknown,UVar4.unknown);
        _swift_bridgeObjectRelease(puVar8);
        _swift_bridgeObjectRelease(local_88);
        FUN_10008645c(DVar5.unknown,uVar11);
        DVar9 = DVar5;
        FUN_1003ebd58(DVar5.unknown,uVar11);
        FUN_1000863a4(DVar5.unknown,uVar11);
        FUN_1000863a4(DVar5.unknown,uVar11);
        return DVar9.unknown;
      }
      (**(code **)(local_80 + 8))(contentsOf.unknown,UVar4.unknown);
      _swift_errorRetain(unaff_x21);
      puVar6 = puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar8;
      if (((ulong)puVar6 & 1) == 0) {
        puVar7 = (undefined *)0x0;
        FUN_100335e4c(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
      }
      uVar2 = *(ulong *)(puVar7 + 0x10);
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar2) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_100335e4c(puVar8,uVar2 + 1,1,puVar7);
      }
      *(ulong *)(puVar8 + 0x10) = uVar2 + 1;
      *(undefined8 *)(puVar8 + uVar2 * 0x18 + 0x20) = uVar1;
      *(undefined8 *)(puVar8 + uVar2 * 0x18 + 0x28) = uVar3;
      *(long *)(puVar8 + uVar2 * 0x18 + 0x30) = unaff_x21;
      _swift_errorRelease(unaff_x21);
      unaff_x21 = 0;
      puVar12 = puVar12 + 2;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    _swift_bridgeObjectRelease(local_88);
  }
  pcStack_70 = FUN_1003eb8b4;
  local_68 = 0;
  local_78 = puVar8;
  FUN_1001be828(&DAT_100775a40);
  FUN_1003ec924();
  SVar14.bridgeObject = (void *)0xe200000000000000;
  SVar14.str = (char *)0x202c;
  SVar14 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar14);
  puVar12 = SVar14.bridgeObject;
  pcVar10 = SVar14.str;
  _swift_bridgeObjectRelease(puVar8);
  FUN_1003773d0(pcVar10,puVar12,0xd00000000000001b,0x80000001005c0a50,0x47);
  _swift_bridgeObjectRelease();
  FUN_100341530();
  _swift_allocError(&DAT_100731d78,puVar12,0,0);
  *puVar12 = pcVar10;
  _swift_willThrow();
  return pcVar10;
}

