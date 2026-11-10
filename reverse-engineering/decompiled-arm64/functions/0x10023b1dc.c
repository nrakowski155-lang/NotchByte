// rea decompile_all
// name: FUN_10023b1dc
// address: 0x10023b1dc
// body: available
// range: 0x10023b1dc-0x10023b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_10023b1dc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  Data DVar8;
  Data DVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  code *pcVar13;
  code *pcVar14;
  String SVar15;
  
  iVar3 = *(int *)(param_1 + 0x24);
  puVar1 = *(undefined **)(param_1 + 0x10);
  puVar2 = *(undefined **)(param_1 + 0x18);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,puVar2,puVar1,0x10068b040,&TargetProtocolRequirement_10068b068);
  puVar5 = puVar2;
  _swift_getAssociatedConformanceWitness
            (puVar2,puVar1,uVar4,0x10068b040,&TargetProtocolRequirement_10068b048);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,puVar5,uVar4,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  _swift_getAssociatedConformanceWitness
            (puVar5,uVar4,uVar6,0x10068b0fc,&TargetProtocolRequirement_10068b104);
  pcVar13 = *(code **)(puVar5 + 0x50);
  uVar7 = 0;
  _swift_checkMetadataState(0,uVar6);
  uVar4 = uVar7;
  puVar10 = puVar5;
  (*pcVar13)();
  pcVar14 = *(code **)(puVar2 + 0x40);
  DVar8.unknown = puVar1;
  puVar11 = puVar2;
  (*pcVar14)();
  puVar12 = puVar10;
  __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data()
  ;
  FUN_1000863a4(uVar4,puVar10);
  DVar9.unknown = puVar11;
  SVar15 = Foundation::Data::base64EncodedString((NSDataBase64EncodingOptions)0x0,DVar8);
  FUN_1000863a4(DVar8.unknown,puVar11);
  (*pcVar13)((long)iVar3,uVar7,puVar5);
  (*pcVar14)(puVar1,puVar2);
  __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
            (DVar9.unknown,puVar12,uVar7,puVar5);
  FUN_1000863a4(uVar7,puVar5);
  Foundation::Data::base64EncodedString((NSDataBase64EncodingOptions)0x0,DVar9);
  FUN_1000863a4(DVar9.unknown,puVar12);
  return SVar15.str;
}

