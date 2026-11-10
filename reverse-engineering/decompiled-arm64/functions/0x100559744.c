// rea decompile_all
// name: FUN_100559744
// address: 0x100559744
// body: available
// range: 0x100559744-0x1005598e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001005598dc) */

undefined * FUN_100559744(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  bool bVar3;
  CharacterSet CVar4;
  CharacterSet CVar5;
  long extraout_x8;
  undefined8 uVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  String SVar10;
  String SVar11;
  undefined1 auStack_70 [16];
  undefined *local_60;
  undefined8 uStack_58;
  
  CVar4 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar9 = *(long *)(CVar4.unknown + -8);
  CVar5 = CVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  FUN_100559508();
  local_60 = (undefined *)0xd000000000000012;
  uStack_58 = 0x80000001005c9490;
  Foundation::CharacterSet::get_whitespaces(CVar5);
  FUN_10053be08();
  SVar10 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters
                     ((CharacterSet)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  (**(code **)(lVar9 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar4.unknown);
  SVar11.bridgeObject = (void *)0x80000001005c9490;
  SVar11.str = (char *)0xd000000000000012;
  bVar3 = Swift::String::hasPrefix(SVar11,SVar10);
  _swift_bridgeObjectRelease(SVar10.bridgeObject);
  local_60 = CVar5.unknown;
  _swift_bridgeObjectRetain(CVar5.unknown);
  FUN_1005588ac(&local_60);
  _swift_bridgeObjectRelease(CVar5.unknown);
  puVar7 = local_60;
  uVar8 = *(ulong *)(local_60 + 0x10);
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)local_60 == 0) || (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar8)) {
    puVar2 = local_60;
    local_60 = puVar7;
    FUN_10054b104();
    puVar7 = local_60;
  }
  uVar1 = 0xe800000000000000;
  if (!bVar3) {
    uVar1 = 0x80000001005c9490;
  }
  uVar6 = 0x647261646e617453;
  if (!bVar3) {
    uVar6 = 0xd000000000000012;
  }
  local_60 = puVar7;
  FUN_100558914(0,0,1,0xd000000000000012,0x80000001005c9490,uVar6,uVar1);
  return puVar7;
}

