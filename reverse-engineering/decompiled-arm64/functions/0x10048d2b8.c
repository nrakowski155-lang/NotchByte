// rea decompile_all
// name: FUN_10048d2b8
// address: 0x10048d2b8
// body: available
// range: 0x10048d2b8-0x10048d40b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048d2b8(undefined8 *param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  undefined8 uVar1;
  int iVar2;
  long extraout_x12;
  long extraout_x12_00;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long alStack_70 [2];
  
  lVar7 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  alStack_70[1] = extraout_x12;
  puVar6 = (undefined8 *)((long)alStack_70 - (extraout_x12 + 0xfU & 0xfffffffffffffff0));
  if (lVar7 != 0) {
    lVar7 = 0;
    do {
      if (param_3 == 1) {
        iVar2 = 0;
      }
      else {
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        lVar4 = (long)puVar6 - (extraout_x12_00 + 0xfU & 0xfffffffffffffff0);
        lVar3 = 0;
        do {
          uVar1 = 0xff;
          FUN_10048ea30(0xff,*(undefined8 *)((param_4 & 0xfffffffffffffffe) + lVar3 * 8),
                        *(undefined8 *)((param_5 & 0xfffffffffffffffe) + lVar3 * 8));
          *(undefined8 *)(lVar4 + lVar3 * 8) = uVar1;
          lVar3 = lVar3 + 1;
        } while (param_3 != lVar3);
        lVar3 = 0;
        _swift_getTupleTypeMetadata(0,param_3,lVar4,0,0);
        iVar2 = *(int *)(lVar3 + lVar7 * 0x10 + 0x20);
      }
      puVar6[lVar7] = param_2 + iVar2;
      lVar7 = lVar7 + 1;
    } while (lVar7 != param_3);
    do {
      uVar5 = *param_1;
      uVar1 = *(undefined8 *)*puVar6;
      _swift_retain(uVar1);
      FUN_10049d5a4(uVar5);
      _swift_release(uVar1);
      param_3 = param_3 + -1;
      param_1 = param_1 + 1;
      puVar6 = puVar6 + 1;
    } while (param_3 != 0);
  }
  return;
}

