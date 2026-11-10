// rea decompile_all
// name: FUN_1003cd64c
// address: 0x1003cd64c
// body: available
// range: 0x1003cd64c-0x1003cd75b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003cd64c(void)

{
  undefined8 *unaff_x20;
  String SVar1;
  String local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined2 local_b0;
  undefined6 uStack_ae;
  code *pcStack_a8;
  undefined8 local_a0;
  char *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  code *pcStack_48;
  undefined8 local_40;
  
  uStack_c8 = unaff_x20[5];
  local_d0 = unaff_x20[4];
  uStack_b8 = unaff_x20[7];
  uStack_c0 = unaff_x20[6];
  local_b0 = *(undefined2 *)(unaff_x20 + 8);
  local_f0.bridgeObject = (void *)unaff_x20[1];
  local_f0.str = (char *)*unaff_x20;
  uStack_d8 = unaff_x20[3];
  uStack_e0 = unaff_x20[2];
  pcStack_a8 = FUN_1003cd4e8;
  local_a0 = 0;
  FUN_10033c8e8();
  FUN_10033c8e8();
  FUN_1001be828(&DAT_1007749e0);
  FUN_100375254(&DAT_1007749e8,&DAT_1007749e0,FUN_100375540,
                PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0
               );
  SVar1.bridgeObject = (void *)0xe100000000000000;
  SVar1.str = (char *)0x2b;
  SVar1 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar1);
  uStack_68 = uStack_c8;
  local_70 = local_d0;
  uStack_58 = uStack_b8;
  uStack_60 = uStack_c0;
  local_50 = CONCAT62(uStack_ae,local_b0);
  pcStack_48 = pcStack_a8;
  local_40 = local_a0;
  pvStack_88 = local_f0.bridgeObject;
  local_90 = local_f0.str;
  uStack_78 = uStack_d8;
  uStack_80 = uStack_e0;
  FUN_100375580(&local_90);
  FUN_10033c8e8();
  local_f0 = SVar1;
  SVar1 = Swift::String::_init(&local_f0,PTR___type_metadata_for_Swift_String_100701480);
  return SVar1;
}

