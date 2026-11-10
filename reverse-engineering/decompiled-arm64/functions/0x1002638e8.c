// rea decompile_all
// name: FUN_1002638e8
// address: 0x1002638e8
// body: available
// range: 0x1002638e8-0x100263b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_1002638e8(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  undefined8 *puVar4;
  long unaff_x21;
  long lVar5;
  long lVar6;
  
  lVar1 = 0;
  FUN_10034cbe8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar4 = (undefined8 *)(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar2 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar5 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar6 = lVar5 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar6 - extraout_x12;
  FUN_10044b250(param_1,param_2);
  if (unaff_x21 == 0) {
    FUN_10023d530(lVar6);
    FUN_100014e4c(lVar6,lVar2,FUN_100344010);
    lVar6 = 0;
    FUN_1004220ac();
    FUN_10023d7e0(lVar2 + *(int *)(lVar6 + 0x28),lVar5);
    FUN_100014e4c(lVar5,puVar4,FUN_10034cbe8);
    puVar3 = puVar4;
    _swift_getEnumCaseMultiPayload(puVar4,lVar1);
    if ((int)puVar3 == 3) {
      puVar4 = (undefined8 *)*puVar4;
      thunk_FUN_10028d108();
      FUN_100285338();
      puVar3 = puVar4;
      thunk_FUN_100287040();
      if ((long)puVar3 < 0x800) {
        FUN_100261940();
        _swift_allocError(&DAT_10071ece0,puVar3,0,0);
        *puVar3 = 3;
        _swift_willThrow();
        FUN_100014e90(lVar2,FUN_100344010);
      }
      else {
        FUN_100014e90(lVar2,FUN_100344010);
      }
    }
    else {
      puVar3 = puVar4;
      FUN_100014e90(puVar4,FUN_10034cbe8);
      FUN_100261940();
      _swift_allocError(&DAT_10071ece0,puVar3,0,0);
      *puVar3 = 2;
      _swift_willThrow();
      FUN_100014e90(lVar2,FUN_100344010);
    }
  }
  return puVar4;
}

