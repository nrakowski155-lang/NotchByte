// rea decompile_all
// name: FUN_1000402f8
// address: 0x1000402f8
// body: available
// range: 0x1000402f8-0x10004095b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

ulong FUN_1000402f8(ulong param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  ulong uVar3;
  Dictionary<undefined,undefined> DVar4;
  NSString *pNVar5;
  undefined *puVar6;
  ID IVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  ID IVar11;
  ID IVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long unaff_x20;
  undefined8 *puVar18;
  undefined8 uVar19;
  long lVar20;
  int local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  if (param_2 == 10) {
    uVar8 = param_1;
    _CGEventGetIntegerValueField(param_1,9);
    if ((long)uVar8 < -0x80000000) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100040804);
      (*pcVar2)();
    }
    if (0x7fffffff < (long)uVar8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100040808);
      (*pcVar2)();
    }
    uVar3 = uVar8;
    FUN_10003f218();
    if (((uint)uVar3 & 0xff) == 10) {
      return param_1;
    }
    lVar9 = unaff_x20 + 0x10;
    _swift_unknownObjectWeakLoadStrong();
    if (lVar9 == 0) {
      return param_1;
    }
    uVar19 = *(undefined8 *)(lVar9 + 0x30);
    _swift_bridgeObjectRetain(uVar19);
    _swift_unknownObjectRelease(lVar9);
    FUN_1001ac164(uVar3,uVar19);
    _swift_bridgeObjectRelease(uVar19);
    if ((uVar3 & 1) == 0) {
      return param_1;
    }
    IVar11 = unaff_x20 + 0x10;
    _swift_unknownObjectWeakLoadStrong();
    if ((IVar11 != 0) &&
       (bVar1 = *(byte *)(IVar11 + 0x29), _swift_unknownObjectRelease(), (bVar1 & 1) == 0)) {
      FUN_10003f7bc();
      if (IVar11 == 0) {
        uStack_78 = 0;
        local_80 = 0;
        local_68 = 0;
        uStack_70 = 0;
      }
      else {
        _objc_msgSend(IVar11,"deviceDescription");
        FUN_100002834(0);
        FUN_100002a04(&DAT_10075dfe8,FUN_100002834,&TargetProtocolConformanceDescriptor_1006103e8);
        puVar6 = PTR___type_metadata_for_Any_1007028c8;
        DVar4 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
        uVar3 = 0;
        pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        if (*(long *)(DVar4.unknown + 0x10) == 0) {
          uStack_78 = 0;
          local_80 = 0;
          local_68 = 0;
          uStack_70 = 0;
          _swift_bridgeObjectRelease(DVar4.unknown);
        }
        else {
          _swift_bridgeObjectRetain(DVar4.unknown);
          thunk_FUN_10000e988(pNVar5);
          if ((uVar3 & 1) == 0) {
            _swift_bridgeObjectRelease(DVar4.unknown);
            uStack_78 = 0;
            local_80 = 0;
            local_68 = 0;
            uStack_70 = 0;
            _swift_bridgeObjectRelease(DVar4.unknown);
          }
          else {
            FUN_10000e624(*(long *)(DVar4.unknown + 0x38) + (long)pNVar5 * 0x20,&local_80);
            _swift_bridgeObjectRelease_n(DVar4.unknown,2);
            if (local_68 != 0) {
              piVar10 = &local_84;
              _swift_dynamicCast(piVar10,&local_80,puVar6 + 8,
                                 PTR___type_metadata_for_Swift_UInt32_100702788,6);
              if ((((ulong)piVar10 & 1) != 0) && (_CGDisplayIsBuiltin(), local_84 != 0)) {
                return param_1;
              }
              goto LAB_100040778;
            }
          }
        }
      }
      FUN_10000e5e4(&local_80);
    }
LAB_100040778:
    lVar9 = unaff_x20 + 0x10;
    _swift_unknownObjectWeakLoadStrong();
    if (lVar9 == 0) {
      return param_1;
    }
    IVar11 = NSEvent::eventWithCGEvent_((ID)&_OBJC_CLASS___NSEvent,"eventWithCGEvent:",param_1);
    if (IVar11 == 0) {
      IVar12 = 0;
    }
    else {
      IVar12 = NSEvent::modifierFlags(IVar11,"modifierFlags");
    }
    FUN_10003ef00(uVar8 & 0xffffffff,1,1,IVar12,IVar11 == 0);
    _swift_unknownObjectRelease(lVar9);
    return param_1;
  }
  IVar11 = NSEvent::eventWithCGEvent_((ID)&_OBJC_CLASS___NSEvent,"eventWithCGEvent:",param_1);
  if (IVar11 == 0) {
    return param_1;
  }
  IVar12 = IVar11;
  FUN_10003e880();
  FUN_10003f1f8();
  if (((uint)IVar12 & 0xff) == 10) {
    return param_1;
  }
  if (param_2 != 0xe) {
    return param_1;
  }
  puVar6 = &DAT_100760430;
  FUN_1000025c4(&DAT_100760430);
  _swift_initStaticObject();
  IVar7 = NSEvent::subtype(IVar11,"subtype");
  if ((int)IVar7 != 8) {
    return param_1;
  }
  IVar7 = NSEvent::data1(IVar11,"data1");
  uVar8 = IVar7 >> 0x10 & 0xffff;
  FUN_1001ac100(uVar8,puVar6);
  if ((uVar8 & 1) == 0) {
    return param_1;
  }
  lVar9 = unaff_x20 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar9 == 0) {
    return param_1;
  }
  puVar18 = *(undefined8 **)(lVar9 + 0x30);
  _swift_bridgeObjectRetain(puVar18);
  _swift_unknownObjectRelease(lVar9);
  puVar17 = puVar18;
  FUN_1001ac164();
  _swift_bridgeObjectRelease(puVar18);
  if ((IVar12 & 1) == 0) {
    return param_1;
  }
  lVar9 = unaff_x20 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar9 == 0) {
    return param_1;
  }
  bVar1 = *(byte *)(lVar9 + 0x38);
  _swift_unknownObjectRelease();
  if ((bVar1 & 1) == 0) {
    return param_1;
  }
  IVar12 = unaff_x20 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if ((IVar12 != 0) &&
     (bVar1 = *(byte *)(IVar12 + 0x29), _swift_unknownObjectRelease(), (bVar1 & 1) == 0)) {
    FUN_10003f7bc();
    if (IVar12 == 0) {
      uStack_78 = 0;
      local_80 = 0;
      local_68 = 0;
      uStack_70 = 0;
    }
    else {
      _objc_msgSend(IVar12,"deviceDescription");
      FUN_100002834(0);
      FUN_100002a04(&DAT_10075dfe8,FUN_100002834,&TargetProtocolConformanceDescriptor_1006103e8);
      puVar6 = PTR___type_metadata_for_Any_1007028c8;
      DVar4 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
      puVar17 = (undefined8 *)0x626d754e;
      pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      if (*(long *)(DVar4.unknown + 0x10) == 0) {
        uStack_78 = 0;
        local_80 = 0;
        local_68 = 0;
        uStack_70 = 0;
        _swift_bridgeObjectRelease(DVar4.unknown);
      }
      else {
        _swift_bridgeObjectRetain(DVar4.unknown);
        thunk_FUN_10000e988(pNVar5);
        if (((ulong)puVar17 & 1) == 0) {
          _swift_bridgeObjectRelease(DVar4.unknown);
          uStack_78 = 0;
          local_80 = 0;
          local_68 = 0;
          uStack_70 = 0;
          _swift_bridgeObjectRelease(DVar4.unknown);
        }
        else {
          FUN_10000e624(*(long *)(DVar4.unknown + 0x38) + (long)pNVar5 * 0x20,&local_80);
          puVar17 = (undefined8 *)0x0;
          _swift_bridgeObjectRelease_n(DVar4.unknown);
          if (local_68 != 0) {
            piVar10 = &local_84;
            puVar17 = &local_80;
            _swift_dynamicCast(piVar10,puVar17,puVar6 + 8,
                               PTR___type_metadata_for_Swift_UInt32_100702788,6);
            if ((((ulong)piVar10 & 1) != 0) && (_CGDisplayIsBuiltin(), local_84 != 0)) {
              return param_1;
            }
            goto LAB_10004085c;
          }
        }
      }
    }
    FUN_10000e5e4(&local_80);
  }
LAB_10004085c:
  lVar9 = unaff_x20 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar9 == 0) {
    return param_1;
  }
  lVar13 = lVar9;
  FUN_10003e880();
  IVar11 = NSEvent::modifierFlags(IVar11,"modifierFlags");
  lVar14 = lVar13;
  FUN_10003f1f8();
  if (((uint)lVar14 & 0xff) != 10) {
    if (*(char *)(lVar9 + 0x28) == '\0') {
      if (((ulong)puVar17 & 1) != 0) goto LAB_1000408f4;
    }
    else if ((*(char *)(lVar9 + 0x28) != '\x01') || (((ulong)puVar17 & 1) == 0)) {
LAB_1000408f4:
      lVar15 = lVar9 + 0x10;
      _swift_unknownObjectWeakLoadStrong();
      if (lVar15 != 0) {
        lVar20 = *(long *)(lVar9 + 0x18);
        lVar16 = lVar15;
        _swift_getObjectType();
        (**(code **)(lVar20 + 8))(lVar14,lVar13,(uint)puVar17 & 0x101,IVar11,0,lVar16,lVar20);
        _swift_unknownObjectRelease(lVar9);
        _swift_unknownObjectRelease(lVar15);
        return param_1;
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10004095c);
      (*pcVar2)();
    }
  }
  _swift_unknownObjectRelease(lVar9);
  return param_1;
}

