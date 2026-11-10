// rea decompile_all
// name: FUN_100088ff4
// address: 0x100088ff4
// body: available
// range: 0x100088ff4-0x1000894e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000894d8 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100088ff4(long param_1)

{
  ulong uVar1;
  uint uVar2;
  void *pvVar3;
  _CocoaArrayWrapper _Var4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  ID self;
  ID IVar8;
  UnsafeBufferPointer<__int8> UVar9;
  void *pvVar10;
  long lVar11;
  byte *pbVar12;
  void *pvVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  byte *pbVar17;
  long lVar18;
  long lVar19;
  long unaff_x20;
  void *pvVar20;
  _ArrayBuffer _Var21;
  ID IVar22;
  ID IVar23;
  _StringObject _Var24;
  String SVar25;
  undefined *local_98;
  ulong uStack_90;
  
  FUN_100088348();
  lVar5 = _TtC9NotchNook10WaveNSView::color;
  lVar11 = *(long *)(param_1 + 0x10);
  if (lVar11 == 0) {
    _swift_bridgeObjectRelease();
    return;
  }
  pbVar12 = (byte *)((ulong)&local_98 | 3);
  _swift_bridgeObjectRetain();
  lVar19 = 0;
  do {
    _Var21.unknown = *(undefined **)(param_1 + 0x20 + lVar19 * 8);
    if ((ulong)_Var21.unknown >> 0x3e == 0) {
      IVar22 = *(ID *)(((ulong)_Var21.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var4.unknown = _Var21.unknown & 0xffffffffffffff8;
      if ((long)_Var21.unknown < 0) {
        _Var4.unknown = _Var21.unknown;
      }
      IVar22 = Swift::_CocoaArrayWrapper::get_endIndex(_Var4);
    }
    if (IVar22 != 0) {
      _swift_bridgeObjectRetain_n(_Var21.unknown,2);
      IVar23 = 0;
      do {
        while( true ) {
          if (((ulong)_Var21.unknown & 0xc000000000000001) == 0) {
            self = *(ID *)(_Var21.unknown + IVar23 * 8 + 0x20);
          }
          else {
            self = IVar23;
            Swift::_ArrayBuffer::__getElementSlowPath(IVar23,_Var21);
          }
          bVar7 = SCARRY8(IVar23,1);
          IVar23 = IVar23 + 1;
          if (bVar7) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1000894e0);
            (*pcVar6)();
          }
          IVar8 = _objc_msgSend(self,"name");
          if (IVar8 == 0) {
            SVar25.bridgeObject = (void *)0xe100000000000000;
            SVar25.str = (char *)0x30;
          }
          else {
            SVar25 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          }
          pvVar20 = SVar25.bridgeObject;
          _Var24.unknown = SVar25.str;
          pvVar13 = (void *)((ulong)pvVar20 >> 0x38 & 0xf);
          pvVar10 = (void *)((ulong)_Var24.unknown & 0xffffffffffff);
          pvVar3 = pvVar10;
          if (((ulong)pvVar20 & 0x2000000000000000) != 0) {
            pvVar3 = pvVar13;
          }
          if (pvVar3 == (void *)0x0) break;
          if (((ulong)pvVar20 >> 0x3c & 1) == 0) {
            if (((ulong)pvVar20 >> 0x3d & 1) == 0) {
              if (((ulong)_Var24.unknown >> 0x3c & 1) == 0) {
                pvVar10 = pvVar20;
                UVar9 = Swift::_StringObject::get_sharedUTF8(_Var24);
              }
              else {
                UVar9.unknown = (undefined *)(((ulong)pvVar20 & 0xfffffffffffffff) + 0x20);
              }
              FUN_10008a0fc(UVar9.unknown);
              SVar25.bridgeObject = pvVar10;
              SVar25.str = UVar9.unknown;
            }
            else {
              uStack_90 = (ulong)pvVar20 & 0xffffffffffffff;
              uVar2 = (uint)SVar25.str & 0xff;
              iVar15 = SVar25.str._1_4_;
              local_98 = _Var24.unknown;
              if (uVar2 == 0x2b) {
                if (pvVar13 == (void *)0x0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x1000894e8);
                  (*pcVar6)();
                }
                if ((pvVar13 != (void *)0x1) && ((iVar15 - 0x30U & 0xff) < 10)) {
                  uVar16 = (ulong)(iVar15 - 0x30U) & 0xff;
                  if (pvVar13 != (void *)0x2) {
                    uVar2 = SVar25.str._2_4_ - 0x30;
                    if (9 < (uVar2 & 0xff)) goto LAB_10008927c;
                    uVar16 = uVar16 * 10 + (ulong)(byte)uVar2;
                    lVar14 = (long)pvVar13 - 3;
                    pbVar17 = pbVar12;
                    if (lVar14 != 0) {
                      do {
                        if (((9 < *pbVar17 - 0x30) ||
                            (lVar18 = uVar16 * 10,
                            SUB168(SEXT816((long)uVar16) * SEXT816(10),8) != lVar18 >> 0x3f)) ||
                           (uVar1 = (ulong)(byte)(*pbVar17 - 0x30), uVar16 = lVar18 + uVar1,
                           SCARRY8(lVar18,uVar1))) goto LAB_10008927c;
                        SVar25.bridgeObject = (void *)0x0;
                        SVar25.str = (char *)uVar16;
                        lVar14 = lVar14 + -1;
                        pbVar17 = pbVar17 + 1;
                      } while (lVar14 != 0);
                      goto LAB_100089298;
                    }
                  }
LAB_100089294:
                  SVar25.bridgeObject = (void *)0x0;
                  SVar25.str = (char *)uVar16;
                  goto LAB_100089298;
                }
              }
              else if (uVar2 == 0x2d) {
                if (pvVar13 == (void *)0x0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x1000894e4);
                  (*pcVar6)();
                }
                if ((pvVar13 != (void *)0x1) && ((iVar15 - 0x30U & 0xff) < 10)) {
                  uVar16 = (ulong)(iVar15 - 0x30U) & 0xff;
                  if (pvVar13 == (void *)0x2) {
                    SVar25.bridgeObject = (void *)0x0;
                    SVar25.str = (char *)-uVar16;
                  }
                  else {
                    uVar2 = SVar25.str._2_4_ - 0x30;
                    if (9 < (uVar2 & 0xff)) goto LAB_10008927c;
                    uVar16 = (long)(int)uVar16 * -10 - (ulong)(byte)uVar2;
                    lVar14 = (long)pvVar13 - 3;
                    pbVar17 = pbVar12;
                    if (lVar14 == 0) goto LAB_100089294;
                    do {
                      if (((9 < *pbVar17 - 0x30) ||
                          (lVar18 = uVar16 * 10,
                          SUB168(SEXT816((long)uVar16) * SEXT816(10),8) != lVar18 >> 0x3f)) ||
                         (uVar1 = (ulong)(byte)(*pbVar17 - 0x30), uVar16 = lVar18 - uVar1,
                         SBORROW8(lVar18,uVar1))) goto LAB_10008927c;
                      SVar25.bridgeObject = (void *)0x0;
                      SVar25.str = (char *)uVar16;
                      lVar14 = lVar14 + -1;
                      pbVar17 = pbVar17 + 1;
                    } while (lVar14 != 0);
                  }
                  goto LAB_100089298;
                }
              }
              else if ((pvVar13 != (void *)0x0) &&
                      (uVar2 = (uint)SVar25.str - 0x30, (uVar2 & 0xff) < 10)) {
                uVar16 = (ulong)uVar2 & 0xff;
                if (pvVar13 != (void *)0x1) {
                  if (9 < (iVar15 - 0x30U & 0xff)) goto LAB_10008927c;
                  uVar16 = uVar16 * 10 + (ulong)(byte)(iVar15 - 0x30U);
                  lVar14 = (long)pvVar13 - 2;
                  pbVar17 = (byte *)((ulong)&local_98 | 2);
                  if (lVar14 != 0) {
                    do {
                      if (((9 < *pbVar17 - 0x30) ||
                          (lVar18 = uVar16 * 10,
                          SUB168(SEXT816((long)uVar16) * SEXT816(10),8) != lVar18 >> 0x3f)) ||
                         (uVar1 = (ulong)(byte)(*pbVar17 - 0x30), uVar16 = lVar18 + uVar1,
                         SCARRY8(lVar18,uVar1))) goto LAB_10008927c;
                      SVar25.bridgeObject = (void *)0x0;
                      SVar25.str = (char *)uVar16;
                      lVar14 = lVar14 + -1;
                      pbVar17 = pbVar17 + 1;
                    } while (lVar14 != 0);
                    goto LAB_100089298;
                  }
                }
                goto LAB_100089294;
              }
LAB_10008927c:
              SVar25 = (String)(ZEXT816(1) << 0x40);
            }
          }
          else {
            FUN_10008a018(_Var24.unknown,pvVar20,10);
          }
LAB_100089298:
          _swift_bridgeObjectRelease(pvVar20);
          if (((ulong)SVar25.bridgeObject & 1) == 0) {
            FUN_1001bbd6c((double)(long)SVar25.str * 0.1,*(undefined8 *)(unaff_x20 + lVar5));
            IVar8 = 0;
            FUN_1001bd8a4((double)(long)SVar25.str * 0.2);
            IVar8 = _objc_msgSend(IVar8,"CGColor");
            _objc_msgSend(self,"setStrokeColor:",IVar8);
          }
          if (IVar23 == IVar22) goto LAB_100089078;
        }
        _swift_bridgeObjectRelease(pvVar20);
      } while (IVar23 != IVar22);
LAB_100089078:
      _swift_bridgeObjectRelease_n(_Var21.unknown,2);
    }
    lVar19 = lVar19 + 1;
    if (lVar19 == lVar11) {
      _swift_bridgeObjectRelease_n(param_1,2);
      return;
    }
  } while( true );
}

