// rea decompile_all
// name: FUN_1003ca078
// address: 0x1003ca078
// body: available
// range: 0x1003ca078-0x1003ca2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ca078(undefined8 param_1,long *param_2)

{
  code *pcVar1;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  long unaff_x21;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  undefined8 *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  char local_60;
  
  lVar5 = param_2[2];
  lVar6 = param_2[3];
  lVar4 = param_2[1];
  puVar2 = (undefined8 *)*param_2;
  puVar3 = puVar2;
  _swift_unknownObjectRetain();
  FUN_10043aef8();
  local_a0 = puVar2;
  lStack_98 = lVar4;
  local_90 = lVar5;
  lStack_88 = lVar6;
  FUN_10033af88(*puVar3,*(undefined1 *)(puVar3 + 1),0,param_1,FUN_1003333d8,auStack_b0);
  _swift_unknownObjectRelease(puVar2);
  local_60 = (char)param_2[8];
  lVar5 = param_2[5];
  puVar3 = (undefined8 *)param_2[4];
  lVar4 = param_2[7];
  lVar6 = param_2[6];
  local_80 = puVar3;
  lStack_78 = lVar5;
  local_70 = lVar6;
  lStack_68 = lVar4;
  if (local_60 == '\0') {
    FUN_10000fdac(&local_80,FUN_10033b8cc);
    _swift_bridgeObjectRetain(lVar5);
    FUN_100375a94();
    if (unaff_x21 != 0) {
      _swift_unexpectedError();
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ca2ec);
      (*pcVar1)();
    }
    puVar2 = puVar3;
    FUN_10043afd0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    FUN_10033af88(extraout_x8_00);
    _swift_unknownObjectRelease(puVar3);
    FUN_10000fdac(&local_80,FUN_10033b964);
  }
  else if (local_60 == '\x01') {
    FUN_10000fdac(&local_80,FUN_10033b8cc);
    FUN_1003cabac(puVar3,lVar5);
    puVar2 = puVar3;
    FUN_10043afa0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    FUN_10033af88(extraout_x8);
    _swift_release(puVar3);
    FUN_10000fdac(&local_80,FUN_10033b964);
  }
  else {
    FUN_10000fdac(&local_80,FUN_10033b8cc);
    FUN_10039e364(puVar3,lVar5,lVar6,lVar4);
    FUN_10000fdac(&local_80,FUN_10033b964);
  }
  return;
}

