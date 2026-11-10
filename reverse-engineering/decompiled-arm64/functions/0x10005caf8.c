// rea decompile_all
// name: FUN_10005caf8
// address: 0x10005caf8
// body: available
// range: 0x10005caf8-0x10005cdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010005cdc4) */

bool FUN_10005caf8(long param_1,ulong param_2,uint param_3,undefined8 param_4,uint param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 ***pppuVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  _StringGuts _Var8;
  ulong uVar9;
  undefined8 ***pppuVar10;
  _StringGuts _Var11;
  undefined8 ****ppppuVar12;
  undefined8 ***local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  ppppuVar12 = *(undefined8 *****)(param_1 + 0x10);
  if (ppppuVar12 == (undefined8 ****)0x0) {
    _swift_retain();
    local_88 = (undefined8 ***)PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    ppppuVar6 = ppppuVar12;
    FUN_10016dc14(ppppuVar12,0);
    ppppuVar7 = &local_88;
    FUN_10005d368(ppppuVar7,ppppuVar6 + 4,ppppuVar12,param_1);
    _swift_bridgeObjectRetain_n(param_1,2);
    _swift_retain();
    FUN_10005d544(local_88,uStack_80,local_78,uStack_70,local_68);
    if (ppppuVar7 != ppppuVar12) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10005cdac);
      (*pcVar4)();
    }
    _swift_bridgeObjectRelease(param_1);
    local_88 = ppppuVar6;
  }
  FUN_10005ff44(&local_88);
  _swift_release();
  pppuVar3 = local_88;
  if ((undefined8 ***)local_88[2] == (undefined8 ***)0x0) goto LAB_10005cd7c;
  bVar1 = *(byte *)(local_88 + 4);
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      _Var8.unknown = (undefined *)0x616964656d;
      _Var11.unknown = &DAT_e500000000000000;
      goto LAB_10005ccc0;
    }
    if (bVar1 == 1) {
      _Var11.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x79617274;
      goto LAB_10005ccc0;
    }
    _swift_bridgeObjectRelease(0xe800000000000000);
  }
  else {
    if (bVar1 == 3) {
      _Var8.unknown = (undefined *)0x7641657461647075;
      _Var11.unknown = (undefined *)0xef656c62616c6961;
    }
    else if (bVar1 == 4) {
      _Var8.unknown = (undefined *)0x746f6f7465756c62;
      _Var11.unknown = (undefined *)0xef65636976654468;
    }
    else {
      _Var11.unknown = (undefined *)0x80000001005a1cd0;
      _Var8.unknown = (undefined *)0xd000000000000011;
    }
LAB_10005ccc0:
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var8,_Var11,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var11.unknown);
    if (!bVar5) goto LAB_10005cd7c;
  }
  uVar9 = param_2;
  FUN_10005ffe4(param_2,param_3 & 0x10101,param_4,param_5 & 1);
  if (uVar9 != 0) {
    if (DAT_100759d18 != -1) {
      _swift_once(&DAT_100759d18,FUN_1001acd3c);
    }
    uVar2 = DAT_100782d20;
    _swift_retain(DAT_100782d20);
    FUN_1001b88e0(uVar9,param_2,param_3 & 1,param_3 >> 8 & 1);
    _swift_release(uVar2);
    if ((uVar9 & 1) != 0) {
      pppuVar10 = (undefined8 ***)pppuVar3[2];
      _swift_release(pppuVar3);
      return pppuVar10 == (undefined8 ***)0x1;
    }
  }
LAB_10005cd7c:
  _swift_release(pppuVar3);
  return false;
}

