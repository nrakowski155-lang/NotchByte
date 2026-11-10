// rea decompile_all
// name: FUN_100174114
// address: 0x100174114
// body: available
// range: 0x100174114-0x100174203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100174114(long *param_1,ulong param_2,long *param_3,long param_4,undefined8 param_5)

{
  Date DVar1;
  long extraout_x8;
  long extraout_x12;
  long lVar2;
  long lVar3;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar1.unknown + -8) + 0x40));
  lVar2 = *param_1;
  if (lVar2 == 0) {
    if ((param_2 & 1) != 0) {
      (**(code **)(extraout_x12 + 8))
                (*(long *)(*param_3 + 0x30) + *(long *)(extraout_x12 + 0x48) * param_4,DVar1.unknown
                );
      FUN_100173ca8(param_4,*param_3);
    }
  }
  else {
    lVar3 = *param_3;
    if ((param_2 & 1) == 0) {
      (**(code **)(extraout_x12 + 0x10))
                (&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_5);
      FUN_1001b7b08(param_4,&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                    lVar2,lVar3);
    }
    else {
      *(long *)(*(long *)(lVar3 + 0x38) + param_4 * 8) = lVar2;
    }
  }
  _swift_bridgeObjectRetain(lVar2);
  return;
}

