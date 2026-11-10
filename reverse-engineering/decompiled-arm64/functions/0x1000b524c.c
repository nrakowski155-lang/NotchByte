// rea decompile_all
// name: FUN_1000b524c
// address: 0x1000b524c
// body: available
// range: 0x1000b524c-0x1000b537b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b524c(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  bool bVar4;
  _StringGuts _Var5;
  long unaff_x20;
  undefined8 uVar6;
  undefined *local_90 [2];
  undefined8 uStack_79;
  _StringGuts local_70;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined8 uStack_59;
  undefined1 uStack_51;
  
  uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar6 = *(undefined8 *)(unaff_x20 + 0x50);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x58);
  FUN_1000adc7c();
  FUN_10049b258(&local_70,uVar1,uVar2,uVar6,uVar3,PTR___type_metadata_for_Swift_String_100701480,
                param_1);
  _Var5.unknown._7_1_ = uStack_61;
  _Var5.unknown._0_7_ = uStack_68;
  if (local_70.unknown == (undefined *)0x30 && _Var5.unknown == (undefined *)0xe100000000000000) {
    _swift_bridgeObjectRelease(_Var5.unknown);
  }
  else {
    bVar4 = Swift::_stringCompareWithSmolCheck(local_70,_Var5,(_StringComparisonResult)0x30);
    _swift_bridgeObjectRelease(_Var5.unknown);
    if (!bVar4) {
      return;
    }
  }
  uVar1 = *(undefined8 *)(unaff_x20 + 0x60);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x68);
  uVar6 = *(undefined8 *)(unaff_x20 + 0x70);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x78);
  FUN_100064670();
  FUN_10049b258(&local_70,uVar1,uVar2,uVar6,uVar3,&DAT_10070b748,_Var5.unknown);
  FUN_1001b51dc(&uStack_51,3);
  local_90[0] = local_70.unknown;
  uStack_79 = uStack_59;
  FUN_10049b2dc(local_90,uVar1,uVar2,uVar6,uVar3,&DAT_10070b748,_Var5.unknown);
  return;
}

