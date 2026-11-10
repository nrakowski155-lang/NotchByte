// rea decompile_all
// name: FUN_10044c06c
// address: 0x10044c06c
// body: available
// range: 0x10044c06c-0x10044c5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_10044c06c(char *param_1,void *param_2,char *param_3,__int64 param_4)

{
  String SVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  char **ppcVar5;
  Data DVar6;
  Index from;
  Index IVar7;
  char *pcVar8;
  Substring SVar9;
  Index IVar10;
  char *pcVar11;
  Index to;
  _StringGuts _Var13;
  ulong uVar14;
  Range<Index> RVar15;
  char *pcVar16;
  Index IVar17;
  Index IVar18;
  long lVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String separator;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  char *local_88;
  void *local_80;
  undefined *local_70;
  undefined *local_68;
  void *pvVar12;
  
  puVar3 = &DAT_1007773b0;
  FUN_1001be828();
  puVar4 = &DAT_1007774d8;
  local_70 = puVar3;
  FUN_1001d7668(&DAT_1007774d8,&DAT_1007773b0,
                PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68);
  ppcVar5 = &local_88;
  local_88 = param_3;
  local_68 = puVar4;
  FUN_10003655c(ppcVar5,puVar3);
  DVar6.unknown = *ppcVar5 + 0x20;
  lVar19 = *(long *)(*ppcVar5 + 0x10);
  _swift_bridgeObjectRetain_n(param_3,2);
  pcVar11 = DVar6.unknown + lVar19;
  FUN_100243398(DVar6.unknown,pcVar11);
  FUN_100009f08(&local_88);
  _swift_bridgeObjectRelease(param_3);
  SVar20 = Foundation::Data::base64EncodedString((NSDataBase64EncodingOptions)0x0,DVar6);
  pvVar12 = SVar20.bridgeObject;
  FUN_1000863a4(DVar6.unknown,pcVar11);
  from._byteNumber = 0xf;
  FUN_10008a3d0();
  to._byteNumber = (__int64)SVar20.str;
  _swift_bridgeObjectRelease(pvVar12);
  IVar7._byteNumber = from._byteNumber;
  FUN_10008a550(from._byteNumber,to._byteNumber,SVar20.bridgeObject,param_4);
  if (SCARRY8(IVar7._byteNumber,0x40)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10044c51c);
    (*pcVar2)();
  }
  lVar19 = IVar7._byteNumber + 0x7f;
  if (-1 < IVar7._byteNumber + 0x40) {
    lVar19 = IVar7._byteNumber + 0x40;
  }
  lVar19 = lVar19 >> 6;
  if (lVar19 < -1) {
    lVar19 = -2;
  }
  _Var13.unknown = (undefined *)(lVar19 + 2);
  pcVar8 = (char *)0x0;
  pcVar16 = (char *)0x0;
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100430dac();
  local_88 = (char *)0x0;
  local_80 = (void *)0xe000000000000000;
  Swift::_StringGuts::grow(0x12,_Var13);
  _swift_bridgeObjectRelease(local_80);
  local_88 = (char *)0x4745422d2d2d2d2d;
  local_80 = (void *)0xeb00000000204e49;
  _swift_bridgeObjectRetain(param_2);
  SVar21.bridgeObject = param_2;
  SVar21.str = param_1;
  SVar25.bridgeObject = puVar3;
  SVar25.str = pcVar16;
  Swift::String::append(SVar21,SVar25);
  _swift_bridgeObjectRelease(param_2);
  SVar22.bridgeObject = &DAT_e500000000000000;
  SVar22.str = (char *)0x2d2d2d2d2d;
  SVar26.bridgeObject = puVar3;
  SVar26.str = pcVar16;
  Swift::String::append(SVar22,SVar26);
  SVar20.bridgeObject = local_80;
  SVar20.str = local_88;
  pvVar12 = local_80;
  SVar9 = Swift::Substring::init(SVar20);
  uVar14 = *(ulong *)(pcVar8 + 0x10);
  pcVar11 = pcVar8;
  if (*(ulong *)(pcVar8 + 0x18) >> 1 <= uVar14) {
    pcVar11 = (char *)(ulong)(1 < *(ulong *)(pcVar8 + 0x18));
    FUN_100430dac(pcVar11,uVar14 + 1,1,pcVar8);
  }
  *(ulong *)(pcVar11 + 0x10) = uVar14 + 1;
  *(undefined **)(pcVar11 + uVar14 * 0x20 + 0x20) = SVar9.unknown;
  *(void **)(pcVar11 + uVar14 * 0x20 + 0x28) = pvVar12;
  *(char **)(pcVar11 + uVar14 * 0x20 + 0x30) = pcVar16;
  *(undefined **)(pcVar11 + uVar14 * 0x20 + 0x38) = puVar3;
  _swift_bridgeObjectRetain(param_4);
  IVar7._byteNumber = to._byteNumber;
  IVar10._byteNumber = from._byteNumber;
  IVar17._byteNumber = to._byteNumber;
  lVar19 = Swift::Substring::distance(from,to,(Substring)from._byteNumber);
  _swift_bridgeObjectRelease(param_4);
  while( true ) {
    if (lVar19 < 1) {
      local_88 = (char *)0x0;
      local_80 = (void *)0xe000000000000000;
      Swift::_StringGuts::grow(0x10,(_StringGuts)IVar7._byteNumber);
      _swift_bridgeObjectRelease(local_80);
      local_88 = (char *)0x444e452d2d2d2d2d;
      local_80 = (void *)0xe900000000000020;
      _swift_bridgeObjectRetain(param_2);
      SVar23.bridgeObject = param_2;
      SVar23.str = param_1;
      SVar27.bridgeObject = (void *)IVar17._byteNumber;
      SVar27.str = (char *)IVar10._byteNumber;
      Swift::String::append(SVar23,SVar27);
      _swift_bridgeObjectRelease(param_2);
      SVar24.bridgeObject = &DAT_e500000000000000;
      SVar24.str = (char *)0x2d2d2d2d2d;
      SVar28.bridgeObject = (void *)IVar17._byteNumber;
      SVar28.str = (char *)IVar10._byteNumber;
      Swift::String::append(SVar24,SVar28);
      SVar1.bridgeObject = local_80;
      SVar1.str = local_88;
      pvVar12 = local_80;
      SVar9 = Swift::Substring::init(SVar1);
      uVar14 = *(ulong *)(pcVar11 + 0x10);
      pcVar8 = pcVar11;
      if (*(ulong *)(pcVar11 + 0x18) >> 1 <= uVar14) {
        pcVar8 = (char *)(ulong)(1 < *(ulong *)(pcVar11 + 0x18));
        FUN_100430dac(pcVar8,uVar14 + 1,1,pcVar11);
      }
      *(ulong *)(pcVar8 + 0x10) = uVar14 + 1;
      *(undefined **)(pcVar8 + uVar14 * 0x20 + 0x20) = SVar9.unknown;
      *(void **)(pcVar8 + uVar14 * 0x20 + 0x28) = pvVar12;
      *(__int64 *)(pcVar8 + uVar14 * 0x20 + 0x30) = IVar10._byteNumber;
      *(__int64 *)(pcVar8 + uVar14 * 0x20 + 0x38) = IVar17._byteNumber;
      local_88 = pcVar8;
      FUN_1001be828(&DAT_1007774e0);
      FUN_1001d7668(&DAT_1007774e8,&DAT_1007774e0,
                    PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
      FUN_10044d304();
      separator.bridgeObject = (void *)0xe100000000000000;
      separator.str = (char *)0xa;
      SVar20 = (extension_Swift)::Swift::Sequence::_joined(separator);
      _swift_bridgeObjectRelease(param_4);
      _swift_bridgeObjectRelease(pcVar8);
      return SVar20;
    }
    uVar14 = 0;
    IVar10._byteNumber = from._byteNumber;
    Swift::Substring::_index(from,0x40,to,(Substring)from._byteNumber);
    IVar7._byteNumber = to._byteNumber;
    if ((uVar14 & 1) == 0) {
      IVar7._byteNumber = IVar10._byteNumber;
    }
    if ((ulong)IVar7._byteNumber >> 0xe < (ulong)from._byteNumber >> 0xe) break;
    _swift_bridgeObjectRetain(param_4);
    RVar15.unknown = (undefined *)IVar7._byteNumber;
    IVar10._byteNumber = to._byteNumber;
    SVar9 = Swift::Substring::get_subscript
                      ((Range<Index>)from._byteNumber,(Substring)IVar7._byteNumber);
    _swift_bridgeObjectRelease(param_4);
    uVar14 = *(ulong *)(pcVar11 + 0x10);
    if (*(ulong *)(pcVar11 + 0x18) >> 1 <= uVar14) {
      pcVar11 = (char *)(ulong)(1 < *(ulong *)(pcVar11 + 0x18));
      FUN_100430dac(pcVar11,uVar14 + 1,1);
    }
    *(ulong *)(pcVar11 + 0x10) = uVar14 + 1;
    *(undefined **)(pcVar11 + uVar14 * 0x20 + 0x20) = SVar9.unknown;
    *(undefined **)(pcVar11 + uVar14 * 0x20 + 0x28) = RVar15.unknown;
    *(__int64 *)(pcVar11 + uVar14 * 0x20 + 0x30) = from._byteNumber;
    *(__int64 *)(pcVar11 + uVar14 * 0x20 + 0x38) = IVar10._byteNumber;
    if ((ulong)to._byteNumber >> 0xe < (ulong)IVar7._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044c518);
      (*pcVar2)();
    }
    _swift_bridgeObjectRetain(param_4);
    IVar18._byteNumber = to._byteNumber;
    from._byteNumber = (__int64)Swift::Substring::get_subscript(IVar7._byteNumber,to._byteNumber);
    _swift_bridgeObjectRelease_n(param_4,2);
    _swift_bridgeObjectRetain(IVar18._byteNumber);
    IVar7._byteNumber = to._byteNumber;
    IVar10._byteNumber = from._byteNumber;
    IVar17._byteNumber = to._byteNumber;
    lVar19 = Swift::Substring::distance(from,to,(Substring)from._byteNumber);
    _swift_bridgeObjectRelease(IVar18._byteNumber);
    param_4 = IVar18._byteNumber;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10044c514);
  (*pcVar2)();
}

