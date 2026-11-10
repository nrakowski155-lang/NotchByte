// rea decompile_all
// name: FUN_1002906ac
// address: 0x1002906ac
// body: available
// range: 0x1002906ac-0x100290b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1002906ac(char *param_1,void *param_2,Data param_3,__int64 param_4)

{
  String SVar1;
  String SVar2;
  code *pcVar3;
  Index from;
  Index IVar4;
  ulong uVar5;
  Substring SVar6;
  Index IVar7;
  Index from_00;
  ulong uVar8;
  Index to;
  _StringGuts _Var10;
  undefined8 uVar11;
  Range<Index> RVar12;
  char *pcVar13;
  undefined *puVar14;
  Index IVar15;
  long lVar16;
  ulong uVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String separator;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  void *pvVar9;
  
  SVar18 = Foundation::Data::base64EncodedString((NSDataBase64EncodingOptions)0x0,param_3);
  pvVar9 = SVar18.bridgeObject;
  from._byteNumber = 0xf;
  FUN_10008a3d0();
  to._byteNumber = (__int64)SVar18.str;
  _swift_bridgeObjectRelease(pvVar9);
  IVar4._byteNumber = from._byteNumber;
  FUN_10008a550(from._byteNumber,to._byteNumber,SVar18.bridgeObject,param_4);
  if (SCARRY8(IVar4._byteNumber,0x40)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100290ae0);
    (*pcVar3)();
  }
  lVar16 = IVar4._byteNumber + 0x7f;
  if (-1 < IVar4._byteNumber + 0x40) {
    lVar16 = IVar4._byteNumber + 0x40;
  }
  lVar16 = lVar16 >> 6;
  if (lVar16 < -1) {
    lVar16 = -2;
  }
  _Var10.unknown = (undefined *)(lVar16 + 2);
  uVar5 = 0;
  pcVar13 = (char *)0x0;
  puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100291294();
  Swift::_StringGuts::grow(0x12,_Var10);
  _swift_bridgeObjectRelease(0xe000000000000000);
  _swift_bridgeObjectRetain(param_2);
  SVar19.bridgeObject = param_2;
  SVar19.str = param_1;
  SVar23.bridgeObject = puVar14;
  SVar23.str = pcVar13;
  Swift::String::append(SVar19,SVar23);
  _swift_bridgeObjectRelease(param_2);
  SVar20.bridgeObject = &DAT_e500000000000000;
  SVar20.str = (char *)0x2d2d2d2d2d;
  SVar24.bridgeObject = puVar14;
  SVar24.str = pcVar13;
  Swift::String::append(SVar20,SVar24);
  uVar11 = 0xeb00000000204e49;
  SVar1.bridgeObject = (void *)0xeb00000000204e49;
  SVar1.str = (char *)0x4745422d2d2d2d2d;
  SVar6 = Swift::Substring::init(SVar1);
  uVar17 = *(ulong *)(uVar5 + 0x10);
  uVar8 = uVar5;
  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar17) {
    uVar8 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
    FUN_100291294(uVar8,uVar17 + 1,1,uVar5);
  }
  *(ulong *)(uVar8 + 0x10) = uVar17 + 1;
  lVar16 = uVar8 + uVar17 * 0x20;
  *(undefined **)(lVar16 + 0x20) = SVar6.unknown;
  *(undefined8 *)(lVar16 + 0x28) = uVar11;
  *(char **)(lVar16 + 0x30) = pcVar13;
  *(undefined **)(lVar16 + 0x38) = puVar14;
  _swift_bridgeObjectRetain(param_4);
  IVar4._byteNumber = from._byteNumber;
  IVar7._byteNumber = to._byteNumber;
  lVar16 = Swift::Substring::distance(from,to,(Substring)from._byteNumber);
  _swift_bridgeObjectRelease(param_4);
  while( true ) {
    if (lVar16 < 1) {
      Swift::_StringGuts::grow(0x10,(_StringGuts)to._byteNumber);
      _swift_bridgeObjectRelease(0xe000000000000000);
      _swift_bridgeObjectRetain(param_2);
      SVar21.bridgeObject = param_2;
      SVar21.str = param_1;
      SVar25.bridgeObject = (void *)IVar7._byteNumber;
      SVar25.str = (char *)IVar4._byteNumber;
      Swift::String::append(SVar21,SVar25);
      _swift_bridgeObjectRelease(param_2);
      SVar22.bridgeObject = &DAT_e500000000000000;
      SVar22.str = (char *)0x2d2d2d2d2d;
      SVar26.bridgeObject = (void *)IVar7._byteNumber;
      SVar26.str = (char *)IVar4._byteNumber;
      Swift::String::append(SVar22,SVar26);
      uVar11 = 0xe900000000000020;
      SVar2.bridgeObject = (void *)0xe900000000000020;
      SVar2.str = (char *)0x444e452d2d2d2d2d;
      SVar6 = Swift::Substring::init(SVar2);
      uVar17 = *(ulong *)(uVar8 + 0x10);
      uVar5 = uVar8;
      if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar17) {
        uVar5 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
        FUN_100291294(uVar5,uVar17 + 1,1,uVar8);
      }
      *(ulong *)(uVar5 + 0x10) = uVar17 + 1;
      lVar16 = uVar5 + uVar17 * 0x20;
      *(undefined **)(lVar16 + 0x20) = SVar6.unknown;
      *(undefined8 *)(lVar16 + 0x28) = uVar11;
      *(__int64 *)(lVar16 + 0x30) = IVar4._byteNumber;
      *(__int64 *)(lVar16 + 0x38) = IVar7._byteNumber;
      FUN_1001be828(&DAT_100771aa0);
      FUN_1001d7668(&DAT_100771aa8,&DAT_100771aa0,
                    PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
      FUN_100291394();
      separator.bridgeObject = (void *)0xe100000000000000;
      separator.str = (char *)0xa;
      SVar18 = (extension_Swift)::Swift::Sequence::_joined(separator);
      _swift_bridgeObjectRelease(param_4);
      _swift_bridgeObjectRelease(uVar5);
      return SVar18;
    }
    to._byteNumber = (__int64)SVar18.str;
    uVar17 = 0;
    IVar7._byteNumber = from._byteNumber;
    Swift::Substring::_index(from,0x40,to,(Substring)from._byteNumber);
    IVar4._byteNumber = to._byteNumber;
    if ((uVar17 & 1) == 0) {
      IVar4._byteNumber = IVar7._byteNumber;
    }
    if ((ulong)IVar4._byteNumber >> 0xe < (ulong)from._byteNumber >> 0xe) break;
    _swift_bridgeObjectRetain(param_4);
    RVar12.unknown = (undefined *)IVar4._byteNumber;
    IVar7._byteNumber = from._byteNumber;
    IVar15._byteNumber = to._byteNumber;
    SVar6 = Swift::Substring::get_subscript
                      ((Range<Index>)from._byteNumber,(Substring)IVar4._byteNumber);
    _swift_bridgeObjectRelease(param_4);
    uVar17 = *(ulong *)(uVar8 + 0x10);
    if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar17) {
      uVar8 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
      FUN_100291294(uVar8,uVar17 + 1,1);
    }
    *(ulong *)(uVar8 + 0x10) = uVar17 + 1;
    lVar16 = uVar8 + uVar17 * 0x20;
    *(undefined **)(lVar16 + 0x20) = SVar6.unknown;
    *(undefined **)(lVar16 + 0x28) = RVar12.unknown;
    *(__int64 *)(lVar16 + 0x30) = IVar7._byteNumber;
    *(__int64 *)(lVar16 + 0x38) = IVar15._byteNumber;
    if ((ulong)to._byteNumber >> 0xe < (ulong)IVar4._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100290adc);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain(param_4);
    IVar15._byteNumber = to._byteNumber;
    from_00._byteNumber =
         (__int64)Swift::Substring::get_subscript(IVar4._byteNumber,(Substring)to._byteNumber);
    SVar18.bridgeObject = (void *)from._byteNumber;
    SVar18.str = (char *)to._byteNumber;
    _swift_bridgeObjectRelease_n(param_4,2);
    _swift_bridgeObjectRetain(IVar15._byteNumber);
    IVar4._byteNumber = from_00._byteNumber;
    IVar7._byteNumber = to._byteNumber;
    lVar16 = Swift::Substring::distance(from_00,to,(Substring)from_00._byteNumber);
    _swift_bridgeObjectRelease(IVar15._byteNumber);
    from._byteNumber = from_00._byteNumber;
    param_4 = IVar15._byteNumber;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100290ad8);
  (*pcVar3)();
}

