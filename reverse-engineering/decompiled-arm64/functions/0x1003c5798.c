// rea decompile_all
// name: FUN_1003c5798
// address: 0x1003c5798
// body: available
// range: 0x1003c5798-0x1003c588f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c5798(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined1 *puVar4;
  long extraout_x8;
  undefined1 *puVar5;
  long lVar6;
  String SVar7;
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  
  lVar3 = 0;
  FUN_1003c695c();
  lVar6 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar1 = -extraout_x8;
  puVar5 = &stack0xffffffffffffffc0 + lVar1;
  (**(code **)(lVar6 + 0x10))(puVar5,param_1,lVar3);
  puVar4 = puVar5;
  _swift_getEnumCaseMultiPayload(puVar5,lVar3);
  if ((int)puVar4 == 1) {
    (**(code **)(lVar6 + 8))(puVar5,lVar3);
    return;
  }
  *(undefined4 *)((long)auStack_48 + lVar1) = 0;
  *(undefined8 *)((long)&uStack_50 + lVar1) = 0x42;
  SVar7.bridgeObject = (void *)0x2;
  SVar7.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar7,(StaticString)0xd00000000000001a,0x80000001005c0250,
             0x5c0250);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003c5890);
  (*pcVar2)();
}

