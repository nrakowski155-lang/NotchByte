// rea decompile_all
// name: FUN_100233310
// address: 0x100233310
// body: available
// range: 0x100233310-0x100233817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001002335b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100233310(double param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined1 auVar2 [16];
  long lVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  undefined8 uVar7;
  TimerPublisher *pTVar8;
  undefined *puVar9;
  ID IVar10;
  SchedulerOptions SVar11;
  TimerPublisher *pTVar12;
  AnyCancellable *this;
  ulong uVar13;
  long extraout_x8;
  long unaff_x20;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  TimerPublisher *local_100;
  ulong local_f8;
  undefined8 local_f0;
  ulong local_e8;
  TimerPublisher *local_e0;
  long local_d8;
  ulong local_d0;
  TimerPublisher *local_c8 [3];
  undefined1 auStack_b0 [32];
  
  puVar6 = &DAT_10076eb98;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar3 = _TtC13FluidGradient17FluidGradientView::cancellables;
  lVar14 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_beginAccess(unaff_x20 + _TtC13FluidGradient17FluidGradientView::cancellables,auStack_b0,1,0
                    );
  uVar7 = *(undefined8 *)(unaff_x20 + lVar3);
  local_d8 = lVar3;
  *(undefined **)(unaff_x20 + lVar3) = PTR___swiftEmptySetSingleton_1007028f8;
  _swift_bridgeObjectRelease(uVar7);
  *(double *)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::speed) = param_1;
  if (0.0 < param_1) {
    pTVar8 = (TimerPublisher *)
             _objc_msgSend(*(ID *)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::baseLayer),
                           "sublayers");
    pTVar12 = (TimerPublisher *)PTR___swiftEmptyArrayStorage_1007028e8;
    if (pTVar8 != (TimerPublisher *)0x0) {
      FUN_10000f128(0,&DAT_10076e9a8,&PTR__OBJC_CLASS___CALayer_100746940);
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      pTVar12 = pTVar8;
    }
    puVar9 = (undefined *)
             _objc_msgSend(*(ID *)(unaff_x20 +
                                  _TtC13FluidGradient17FluidGradientView::highlightLayer),
                           "sublayers");
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (puVar9 != (undefined *)0x0) {
      FUN_10000f128(0,&DAT_10076e9a8,&PTR__OBJC_CLASS___CALayer_100746940);
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      puVar6 = puVar9;
    }
    local_c8[0] = pTVar12;
    FUN_100233d58(puVar6);
    pTVar12 = local_c8[0];
    if ((ulong)local_c8[0] >> 0x3e == 0) {
      uVar16 = *(ulong *)(((ulong)local_c8[0] & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)local_c8[0] & 0xffffffffffffff8);
      if ((long)local_c8[0] < 0) {
        _Var1.unknown = local_c8[0];
      }
      uVar16 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (uVar16 != 0) {
      uVar15 = 0;
      local_d0 = (ulong)pTVar12 & 0xc000000000000001;
      local_f8 = (ulong)pTVar12 & 0xffffffffffffff8;
      local_100 = pTVar12 + 0x20;
      dVar18 = 0.8 / param_1;
      dVar19 = 1.2 / param_1;
      local_f0 = *(undefined8 *)PTR__NSRunLoopCommonModes_1006fe978;
      local_e0 = pTVar12;
      local_e8 = uVar16;
      do {
        while( true ) {
          if (local_d0 == 0) {
            if (*(ulong *)(local_f8 + 0x10) <= uVar15) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1002337fc);
              (*pcVar4)();
            }
            uVar13 = *(ulong *)(local_100 + uVar15 * 8);
          }
          else {
            uVar13 = uVar15;
            FUN_100233b84(uVar15,pTVar12);
          }
          bVar5 = SCARRY8(uVar15,1);
          uVar15 = uVar15 + 1;
          if (bVar5) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002337f0);
            (*pcVar4)();
          }
          uVar7 = 0;
          FUN_1002316b0(0);
          _swift_dynamicCastClass(uVar13,uVar7);
          if (uVar13 == 0) break;
          if (dVar19 < dVar18) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002337f4);
            (*pcVar4)();
          }
          if (0x7fefffffffffffff < (ulong)ABS(dVar19 - dVar18)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002337f8);
            (*pcVar4)();
          }
          do {
            local_c8[0] = (TimerPublisher *)0x0;
            _swift_stdlib_random(local_c8,8);
          } while (local_c8[0] + ((long)local_c8[0] << 0x35) < (TimerPublisher *)0x1ffffffffff801);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = local_c8[0];
          uVar16 = SUB168(auVar2 * ZEXT816(0x20000000000001),8);
          dVar17 = dVar19;
          if (uVar16 != 0x20000000000000) {
            dVar17 = dVar18 + (dVar19 - dVar18) * ((double)uVar16 / 9007199254740992.0);
          }
          FUN_10000f128(0,&DAT_10076ebc0,&PTR__OBJC_CLASS___NSTimer_100746998);
          IVar10 = NSRunLoop::mainRunLoop((ID)&_OBJC_CLASS___NSRunLoop,"mainRunLoop");
          SVar11 = SchedulerOptions::_typeMetadataAccessor();
          (**(code **)(*(long *)(SVar11.unknown + -8) + 0x38))(lVar14,1,1,SVar11.unknown);
          pTVar12 = (extension_Foundation)::__C::NSTimer::_publish
                              (dVar17,SVar11.unknown,1,IVar10,local_f0,lVar14);
          FUN_1002348f4(lVar14);
          local_c8[0] = pTVar12;
          pTVar8 = TimerPublisher::_typeMetadataAccessor();
          FUN_100002a04(&DAT_10076ebc8,PTR__typeMetadataAccessor_1006fde00,
                        PTR__Foundation__TimerPublisher_>Combine__ConnectablePublisher_1006fddf8);
          (extension_Combine)::Combine::ConnectablePublisher::_autoconnect();
          _swift_release(pTVar12);
          puVar6 = &DAT_10071bc68;
          local_c8[0] = pTVar8;
          _swift_allocObject(&DAT_10071bc68,0x28,7);
          *(long *)(puVar6 + 0x10) = unaff_x20;
          *(ulong *)(puVar6 + 0x18) = uVar13;
          *(double *)(puVar6 + 0x20) = param_1;
          FUN_1001be828(&DAT_10076ebd0);
          FUN_1001d7668(&DAT_10076ebd8,&DAT_10076ebd0,
                        PTR__Combine__protocol_conformance_descriptor_for_Combine_Publishers_Autoconnect<A>___Combine_Publisher_in_Combine_>Combine__Publisher_1006fe7b0
                       );
          this = (extension_Combine)::Combine::Publisher::_sink();
          _swift_release(pTVar8);
          _swift_release(puVar6);
          lVar3 = local_d8;
          _swift_beginAccess(unaff_x20 + local_d8,local_c8,0x21,0);
          Combine::AnyCancellable::store(this,(undefined *)(unaff_x20 + lVar3));
          _swift_endAccess(local_c8);
          _swift_release(this);
          pTVar12 = local_e0;
          uVar16 = local_e8;
          if (uVar15 == local_e8) goto LAB_1002337b8;
        }
      } while (uVar15 != uVar16);
    }
LAB_1002337b8:
    _swift_bridgeObjectRelease(pTVar12);
  }
  return;
}

