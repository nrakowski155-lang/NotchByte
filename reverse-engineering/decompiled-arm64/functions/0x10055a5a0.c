// rea decompile_all
// name: FUN_10055a5a0
// address: 0x10055a5a0
// body: available
// range: 0x10055a5a0-0x10055a723 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010055a718) */

undefined8 *** FUN_10055a5a0(undefined8 param_1,ulong param_2)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 ***pppuVar3;
  undefined8 ***pppuVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 ***pppuVar7;
  undefined8 **local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  uVar2 = param_2;
  _swift_bridgeObjectRetain();
  _swift_isUniquelyReferenced_nonNull_native();
  uVar5 = param_2;
  if ((uVar2 & 1) == 0) {
    uVar5 = 0;
    FUN_10054b4e4(0,*(long *)(param_2 + 0x10) + 1,1,param_2);
  }
  uVar2 = *(ulong *)(uVar5 + 0x10);
  uVar6 = uVar5;
  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar2) {
    uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
    FUN_10054b4e4(uVar6,uVar2 + 1,1,uVar5);
  }
  *(ulong *)(uVar6 + 0x10) = uVar2 + 1;
  *(undefined8 *)(uVar6 + uVar2 * 8 + 0x20) = param_1;
  uVar2 = uVar6;
  FUN_100571cdc();
  _swift_bridgeObjectRelease(uVar6);
  pppuVar7 = *(undefined8 ****)(uVar2 + 0x10);
  if (pppuVar7 == (undefined8 ***)0x0) {
    _swift_bridgeObjectRelease(uVar2);
    pppuVar3 = (undefined8 ***)PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    pppuVar3 = pppuVar7;
    FUN_10054b820(pppuVar7,0);
    pppuVar4 = &local_98;
    FUN_100571ad4(pppuVar4,pppuVar3 + 4,pppuVar7,uVar2);
    _swift_bridgeObjectRetain(uVar2);
    FUN_10005d544(local_98,uStack_90,local_88,uStack_80,local_78);
    if (pppuVar4 != pppuVar7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10055a718);
      (*pcVar1)();
    }
    _swift_bridgeObjectRelease(uVar2);
  }
  local_98 = pppuVar3;
  _swift_retain(pppuVar3);
  FUN_100570888(&local_98);
  _swift_release(pppuVar3);
  return (undefined8 ***)local_98;
}

