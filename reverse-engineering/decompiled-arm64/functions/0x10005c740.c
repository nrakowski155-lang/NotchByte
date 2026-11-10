// rea decompile_all
// name: FUN_10005c740
// address: 0x10005c740
// body: available
// range: 0x10005c740-0x10005caf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010005caec) */

byte FUN_10005c740(long param_1,long param_2,ulong param_3,uint param_4,undefined8 param_5,
                  uint param_6)

{
  undefined8 uVar1;
  undefined8 *****pppppuVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 ******ppppppuVar5;
  undefined8 ******ppppppuVar6;
  ulong uVar7;
  undefined8 *****pppppuVar8;
  byte bVar9;
  _StringGuts _Var10;
  _StringGuts _Var11;
  undefined8 ******ppppppuVar12;
  _StringGuts _Var13;
  undefined8 *****local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  ppppppuVar12 = *(undefined8 *******)(param_1 + 0x10);
  if (ppppppuVar12 == (undefined8 ******)0x0) {
    return 6;
  }
  ppppppuVar5 = ppppppuVar12;
  FUN_10016dc14(ppppppuVar12,0);
  ppppppuVar6 = &local_88;
  FUN_10005d368(ppppppuVar6,ppppppuVar5 + 4,ppppppuVar12,param_1);
  _swift_bridgeObjectRetain_n(param_1,2);
  _swift_retain();
  FUN_10005d544(local_88,uStack_80,local_78,uStack_70,local_68);
  if (ppppppuVar6 != ppppppuVar12) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10005cad4);
    (*pcVar3)();
  }
  _swift_bridgeObjectRelease(param_1);
  local_88 = ppppppuVar5;
  FUN_10005ff44(&local_88);
  _swift_release();
  pppppuVar2 = local_88;
  if ((undefined8 *****)local_88[2] != (undefined8 *****)0x0) {
    _Var11.unknown = (undefined *)0x616964656d;
    bVar9 = *(byte *)(local_88 + 4);
    if (bVar9 < 3) {
      if (bVar9 == 0) {
        _Var13.unknown = &DAT_e500000000000000;
        _Var10.unknown = _Var11.unknown;
        goto LAB_10005c8f0;
      }
      if (bVar9 == 1) {
        _Var13.unknown = (undefined *)0xe400000000000000;
        _Var10.unknown = (undefined *)0x79617274;
        goto LAB_10005c8f0;
      }
      _swift_bridgeObjectRelease(0xe800000000000000);
LAB_10005c914:
      uVar7 = param_3;
      FUN_10005ffe4(param_3,param_4 & 0x10101,param_5,param_6 & 1);
      if (uVar7 != 0) {
        if (DAT_100759d18 != -1) {
          _swift_once(&DAT_100759d18,FUN_1001acd3c);
        }
        uVar1 = DAT_100782d20;
        _swift_retain(DAT_100782d20);
        FUN_1001b88e0(uVar7,param_3,param_4 & 1,param_4 >> 8 & 1);
        _swift_release(uVar1);
        if ((uVar7 & 1) != 0) goto LAB_10005c994;
      }
      pppppuVar8 = (undefined8 *****)pppppuVar2[2];
    }
    else {
      if (bVar9 == 3) {
        _Var10.unknown = (undefined *)0x7641657461647075;
        _Var13.unknown = (undefined *)0xef656c62616c6961;
      }
      else if (bVar9 == 4) {
        _Var10.unknown = (undefined *)0x746f6f7465756c62;
        _Var13.unknown = (undefined *)0xef65636976654468;
      }
      else {
        _Var10.unknown = (undefined *)0xd000000000000011;
        _Var13.unknown = (undefined *)0x80000001005a1cd0;
      }
LAB_10005c8f0:
      bVar4 = Swift::_stringCompareWithSmolCheck(_Var10,_Var13,(_StringComparisonResult)0x63);
      _swift_bridgeObjectRelease(_Var13.unknown);
      if (bVar4) goto LAB_10005c914;
LAB_10005c994:
      if (bVar9 < 3) {
        if (bVar9 == 0) {
          _Var10.unknown = &DAT_e500000000000000;
        }
        else if (bVar9 == 1) {
          _Var10.unknown = (undefined *)0xe400000000000000;
          _Var11.unknown = (undefined *)0x79617274;
        }
        else {
          _Var10.unknown = (undefined *)0xe800000000000000;
          _Var11.unknown = (undefined *)0x7261646e656c6163;
        }
LAB_10005ca34:
        bVar4 = Swift::_stringCompareWithSmolCheck(_Var11,_Var10,(_StringComparisonResult)0x11);
        _swift_bridgeObjectRelease(_Var10.unknown);
        if (!bVar4) goto LAB_10005caa4;
      }
      else {
        if (bVar9 == 3) {
          _Var11.unknown = (undefined *)0x7641657461647075;
          _Var10.unknown = (undefined *)0xef656c62616c6961;
          goto LAB_10005ca34;
        }
        if (bVar9 == 4) {
          _Var11.unknown = (undefined *)0x746f6f7465756c62;
          _Var10.unknown = (undefined *)0xef65636976654468;
          goto LAB_10005ca34;
        }
        _swift_bridgeObjectRelease(0x80000001005a1cd0);
      }
      if (*(char *)(param_2 + 8) != '\x02') goto LAB_10005caa4;
      pppppuVar8 = (undefined8 *****)pppppuVar2[2];
    }
    if ((undefined8 *****)0x1 < pppppuVar8) {
      bVar9 = *(byte *)((long)pppppuVar2 + 0x21);
      goto LAB_10005caa4;
    }
  }
  bVar9 = 6;
LAB_10005caa4:
  _swift_release(pppppuVar2);
  return bVar9;
}

