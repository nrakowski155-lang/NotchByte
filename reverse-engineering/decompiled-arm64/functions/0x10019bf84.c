// rea decompile_all
// name: FUN_10019bf84
// address: 0x10019bf84
// body: available
// range: 0x10019bf84-0x10019c137 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_10019bf84(byte param_1)

{
  Locale LVar1;
  LocalizationValue LVar2;
  char *pcVar3;
  undefined1 *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  String SVar5;
  undefined1 auStack_40 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar1.unknown + -8) + 0x40));
  LVar2 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  if (param_1 < 3) {
    if (param_1 == 0) {
      pcVar3 = (char *)0x7261646e656c6143;
      puVar4 = (undefined1 *)0xe800000000000000;
    }
    else if (param_1 == 1) {
      pcVar3 = (char *)0x6c5020616964654d;
      puVar4 = (undefined1 *)0xec00000072657961;
    }
    else {
      pcVar3 = (char *)0x74756374726f6853;
      puVar4 = (undefined1 *)0xe900000000000073;
    }
  }
  else {
    if (param_1 < 5) {
      if (param_1 != 3) {
        pcVar3 = (char *)0x7365746f4e;
        puVar4 = &DAT_e500000000000000;
        goto LAB_10019c0f0;
      }
      pcVar3 = (char *)0x726f7272694d;
    }
    else {
      if (param_1 == 5) {
        pcVar3 = (char *)0x7041206b63697551;
        puVar4 = (undefined1 *)0xea00000000007370;
        goto LAB_10019c0f0;
      }
      pcVar3 = (char *)0x736f642d6f54;
    }
    puVar4 = (undefined1 *)0xe600000000000000;
  }
LAB_10019c0f0:
  SVar5.bridgeObject = puVar4;
  SVar5.str = pcVar3;
  LVar2 = LocalizationValue::_init(SVar5);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar5 = (extension_Foundation)::Swift::String::_init
                    ((LocalizationValue)
                     (auStack_40 +
                     (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                     (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  return SVar5;
}

