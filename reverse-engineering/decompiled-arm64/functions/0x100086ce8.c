// rea decompile_all
// name: FUN_100086ce8
// address: 0x100086ce8
// body: available
// range: 0x100086ce8-0x100086def inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100086ce8(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long extraout_x8;
  undefined1 *puVar2;
  UnsafeMutablePointer<undefined> UVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  code *pcVar7;
  tuple2_conflict3 tVar8;
  
  lVar4 = *(long *)(param_3 + -8);
  lVar5 = param_2;
  lVar1 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar2 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  tVar8 = Swift::Array<undefined>::_allocateUninitialized(lVar5,lVar1);
  UVar3 = tVar8._.unknown;
  if (-1 < param_2) {
    if (param_2 != 0) {
      pcVar6 = *(code **)(lVar4 + 0x10);
      (*pcVar6)(puVar2,param_1,param_3);
      pcVar7 = *(code **)(lVar4 + 0x20);
      (*pcVar7)(UVar3.unknown,puVar2,param_3);
      param_2 = param_2 + -1;
      if (param_2 != 0) {
        lVar5 = *(long *)(lVar4 + 0x48);
        do {
          UVar3.unknown = UVar3.unknown + lVar5;
          (*pcVar6)(puVar2,param_1,param_3);
          (*pcVar7)(UVar3.unknown,puVar2,param_3);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    Swift::Array<undefined>::typeMetadataAccessor();
    return tVar8._0_8_;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x100086df0);
  (*pcVar6)();
}

