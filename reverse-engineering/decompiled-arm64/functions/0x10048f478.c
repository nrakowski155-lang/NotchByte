// rea decompile_all
// name: FUN_10048f478
// address: 0x10048f478
// body: available
// range: 0x10048f478-0x10048f54b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048f478(void)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  long extraout_x8;
  long lVar3;
  long *unaff_x20;
  long lVar4;
  long lVar5;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  
  lVar4 = *unaff_x20;
  lVar3 = *(long *)(lVar4 + 0x50);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar5 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = *(long *)(lVar4 + 0x68);
  uVar2 = *(undefined8 *)((long)unaff_x20 + lVar4);
  *(undefined8 *)((long)unaff_x20 + lVar4) = 0;
  _swift_release(uVar2);
  (**(code **)(*(long *)(lVar3 + -8) + 0x38))(auStack_60 + -extraout_x8,1,1,lVar3);
  lVar4 = *(long *)(*unaff_x20 + 0x60);
  _swift_beginAccess((long)unaff_x20 + lVar4,auStack_58,0x21,0);
  (**(code **)(lVar5 + 0x28))
            ((long)unaff_x20 + lVar4,auStack_60 + -extraout_x8,CONCAT71(extraout_var,OVar1.value));
  _swift_endAccess(auStack_58);
  return;
}

