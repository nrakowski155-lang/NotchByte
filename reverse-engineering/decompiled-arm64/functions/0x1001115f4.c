// rea decompile_all
// name: FUN_1001115f4
// address: 0x1001115f4
// body: available
// range: 0x1001115f4-0x100111773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001001116d4) */

undefined1  [16] FUN_1001115f4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  KeyedDecodingContainer<undefined> KVar3;
  long extraout_x8;
  long unaff_x21;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_60 [7];
  undefined1 local_59;
  long local_58;
  
  puVar1 = &DAT_100767268;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar4 = *(long *)(param_1 + 0x18);
  lVar2 = param_1;
  FUN_10003655c(param_1,lVar4);
  FUN_100111774();
  KVar3 = Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_59 = 0;
    FUN_1001117b4();
    Swift::KeyedDecodingContainer::_decode
              (&local_58,&DAT_10070f9f0,&local_59,puVar1,&DAT_10070f9f0,KVar3.unknown);
    lVar4 = local_58;
    local_59 = 1;
    Swift::KeyedDecodingContainer::_decode
              (&local_58,&DAT_10070f9f0,&local_59,puVar1,&DAT_10070f9f0,KVar3.unknown);
    (**(code **)(lVar5 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
    local_58 = lVar2;
  }
  auVar6._8_8_ = local_58;
  auVar6._0_8_ = lVar4;
  return auVar6;
}

