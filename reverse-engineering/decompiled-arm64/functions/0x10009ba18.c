// rea decompile_all
// name: FUN_10009ba18
// address: 0x10009ba18
// body: available
// range: 0x10009ba18-0x10009be67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10009ba18(void)

{
  undefined *puVar1;
  PropertyMetadata PVar2;
  AnyKeyPath *pAVar3;
  undefined *puVar4;
  Option OVar5;
  Option OVar6;
  Attribute *this;
  Option OVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  String SVar11;
  String name;
  String name_00;
  String name_01;
  String name_02;
  String name_03;
  String name_04;
  String name_05;
  
  puVar1 = &DAT_1007632a8;
  FUN_1000025c4();
  PVar2 = SwiftData::Schema::PropertyMetadata::typeMetadataAccessor();
  lVar10 = *(long *)(*(long *)(PVar2.unknown + -8) + 0x48);
  uVar8 = (ulong)*(byte *)(*(long *)(PVar2.unknown + -8) + 0x50);
  uVar9 = uVar8 + 0x20 & (uVar8 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar1,uVar9 + lVar10 * 8,uVar8 | 7);
  *(undefined8 *)(puVar1 + 0x18) = 0x10;
  *(undefined8 *)(puVar1 + 0x10) = 8;
  pAVar3 = (AnyKeyPath *)&DAT_1006178a0;
  _swift_getKeyPath();
  puVar4 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  _objc_msgSend((ID)puVar4,"init");
  FUN_10009be70();
  OVar5.unknown = &DAT_1007632b0;
  FUN_1000025c4();
  OVar6 = SwiftData::Schema::Attribute::Option::typeMetadataAccessor();
  uVar8 = (ulong)*(byte *)(*(long *)(OVar6.unknown + -8) + 0x50);
  OVar7.unknown = (undefined *)(uVar8 | 7);
  _swift_allocObject(OVar5.unknown,
                     (uVar8 + 0x20 & (uVar8 ^ 0xffffffffffffffff)) +
                     *(long *)(*(long *)(OVar6.unknown + -8) + 0x48));
  *(undefined8 *)(OVar5.unknown + 0x18) = 2;
  *(undefined8 *)(OVar5.unknown + 0x10) = 1;
  if (DAT_100759b70 != -1) {
    _swift_once(&DAT_100759b70,FUN_10009afe4);
  }
  SVar11 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  SwiftData::Schema::Attribute::Option::transformable(SVar11,OVar7);
  _swift_bridgeObjectRelease(SVar11.bridgeObject);
  this = SwiftData::Schema::Attribute::typeMetadataAccessor();
  puVar4 = PTR_typeMetadataAccessor_1006ff380;
  _swift_allocObject(this,*(undefined4 *)(this + 0x30),*(undefined2 *)(this + 0x34));
  SwiftData::Schema::Attribute::_init(this,OVar5);
  FUN_100002a04(&DAT_1007632b8,puVar4,
                PTR_SwiftData__SwiftData__Schema__Attribute_>SwiftData__SchemaProperty_1006ff378);
  SVar11.bridgeObject = (void *)0xe800000000000000;
  SVar11.str = (char *)0x7478655468636972;
  SwiftData::Schema::PropertyMetadata::_init(SVar11,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_1006178c8;
  _swift_getKeyPath();
  name.bridgeObject = (void *)0xe800000000000000;
  name.str = (char *)0x7478655465646f63;
  SwiftData::Schema::PropertyMetadata::_init(name,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_1006178f0;
  _swift_getKeyPath();
  name_00.bridgeObject = (void *)0xec00000065676175;
  name_00.str = (char *)0x676e614c65646f63;
  SwiftData::Schema::PropertyMetadata::_init(name_00,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_100617918;
  _swift_getKeyPath();
  name_01.bridgeObject = (void *)0xe900000000000074;
  name_01.str = (char *)0x4164657461657263;
  SwiftData::Schema::PropertyMetadata::_init(name_01,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_100617940;
  _swift_getKeyPath();
  name_02.bridgeObject = (void *)0xe900000000000074;
  name_02.str = (char *)0x4164657461647075;
  SwiftData::Schema::PropertyMetadata::_init(name_02,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_100617968;
  _swift_getKeyPath();
  name_03.bridgeObject = (void *)0xe400000000000000;
  name_03.str = (char *)0x6e6f6369;
  SwiftData::Schema::PropertyMetadata::_init(name_03,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_100617990;
  _swift_getKeyPath(6);
  name_04.bridgeObject = (void *)0xe900000000000073;
  name_04.str = (char *)0x6f506c6c6f726373;
  SwiftData::Schema::PropertyMetadata::_init(name_04,pAVar3);
  pAVar3 = (AnyKeyPath *)&DAT_1006179b8;
  _swift_getKeyPath(puVar1 + (uVar9 - lVar10));
  name_05.bridgeObject = (void *)0xea00000000006564;
  name_05.str = (char *)0x6f4d65646f437369;
  SwiftData::Schema::PropertyMetadata::_init(name_05,pAVar3);
  return puVar1;
}

