// rea decompile_all
// name: FUN_100534f7c
// address: 0x100534f7c
// body: available
// range: 0x100534f7c-0x1005354f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10053512c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005353f0 to 0x100528584 FUN_100528584 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100534f7c(Hasher param_1,Hasher param_2,Hasher param_3,__uint64 param_4,undefined8 param_5)

{
  undefined1 *puVar1;
  void *pvVar2;
  void *pvVar3;
  char *pcVar4;
  bool bVar5;
  byte bVar6;
  __uint64 _Var7;
  char *pcVar8;
  Hasher HVar9;
  Hasher HVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  
  uVar11 = (uint)param_5;
  uVar13 = (uint)param_2.unknown;
  HVar10.unknown = param_2.unknown;
  switch(uVar11 >> 4 & 0xf) {
  case 0:
    Swift::Hasher::_combine(2,param_2);
    (extension_ObjectiveC)::__C::NSObject::hash(param_1);
    Swift::Hasher::_combine((__uint64)param_3.unknown,HVar10);
    Swift::Hasher::_combine((byte)param_4 & 1,HVar10);
    goto LAB_1005353cc;
  case 1:
    Swift::Hasher::_combine(3,param_2);
    FUN_100536000(param_1.unknown);
    Swift::Hasher::_combine((__uint64)param_3.unknown,param_2);
    Swift::Hasher::_combine((byte)param_4 & 1,param_2);
    break;
  case 2:
    Swift::Hasher::_combine(4,param_2);
    SVar16.bridgeObject = param_3.unknown;
    SVar16.str = param_2.unknown;
    Swift::String::hash(param_1,SVar16);
    Swift::Hasher::_combine(param_4,param_2);
    Swift::Hasher::_combine((byte)param_5 & 1,param_2);
    break;
  case 3:
    Swift::Hasher::_combine(7,param_2);
    goto LAB_100535488;
  case 4:
    Swift::Hasher::_combine(8,param_2);
    uVar13 = uVar13 & 0xff;
    puVar12 = (undefined1 *)0xe900000000000064;
    pcVar8 = (char *)0x656966697473756a;
    if (uVar13 != 2) {
      puVar12 = &DAT_e500000000000000;
      pcVar8 = (char *)0x7468676972;
    }
    bVar5 = ((ulong)param_2.unknown & 0xff) != 0;
    pcVar4 = (char *)0x7466656c;
    if (bVar5) {
      pcVar4 = (char *)0x7265746e6563;
    }
    puVar1 = (undefined1 *)0xe400000000000000;
    if (bVar5) {
      puVar1 = (undefined1 *)0xe600000000000000;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      pcVar8 = pcVar4;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      puVar12 = puVar1;
    }
    goto LAB_100535108;
  case 5:
    Swift::Hasher::_combine(9,param_2);
    goto LAB_1005353c8;
  case 6:
    Swift::Hasher::_combine(10,param_2);
    uVar13 = uVar13 & 0xff;
    pcVar8 = (char *)0x656b6f727473;
    if (uVar13 != 3) {
      pcVar8 = (char *)0x6e696c7265646e75;
    }
    pvVar3 = (void *)0xe600000000000000;
    if (uVar13 != 3) {
      pvVar3 = (void *)0xe900000000000065;
    }
    pvVar2 = (void *)0xed00006867756f72;
    pcVar4 = (char *)0x6874656b69727473;
    if (uVar13 != 2) {
      pvVar2 = pvVar3;
      pcVar4 = pcVar8;
    }
    pcVar8 = (char *)0x756f726765726f66;
    if (((ulong)param_2.unknown & 0xff) != 0) {
      pcVar8 = (char *)0x756f72676b636162;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      pcVar4 = pcVar8;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      pvVar2 = (void *)0xea0000000000646e;
    }
    SVar17.bridgeObject = pvVar2;
    SVar17.str = pcVar4;
    Swift::String::hash(param_1,SVar17);
    _swift_bridgeObjectRelease(pvVar2);
LAB_1005353c8:
    (extension_ObjectiveC)::__C::NSObject::hash(param_1);
LAB_1005353cc:
    FUN_100528584(param_2.unknown,param_3.unknown,param_4,param_5);
    return;
  case 7:
    Swift::Hasher::_combine(0xb,param_2);
    if ((param_4 & 1) != 0) {
      bVar6 = 0;
      goto LAB_100535270;
    }
    Swift::Hasher::_combine(1,HVar10);
LAB_100535488:
    Swift::Hasher::_combine((__uint64)param_2.unknown,HVar10);
    param_2.unknown = HVar10.unknown;
LAB_1005354dc:
    Swift::Hasher::_combine((__uint64)param_3.unknown,param_2);
    break;
  case 8:
    Swift::Hasher::_combine(0xc,param_2);
    _swift_retain(param_2.unknown);
    _swift_retain(param_3.unknown);
    SwiftUI::Color::hash(param_1,(Color)param_2.unknown);
    _swift_retain(param_3.unknown);
    SwiftUI::Color::hash(param_1,(Color)param_3.unknown);
    _swift_release(param_2.unknown);
    _swift_release_n(param_3.unknown,2);
    break;
  case 9:
    Swift::Hasher::_combine(0xd,param_2);
    uVar13 = uVar13 & 0xff;
    pvVar3 = (void *)0xea00000000006465;
    HVar10.unknown = (char *)0x6e696c7265646e75;
    if (uVar13 != 2) {
      pvVar3 = (void *)0xed00006867756f72;
      HVar10.unknown = (char *)0x6874656b69727473;
    }
    bVar5 = ((ulong)param_2.unknown & 0xff) != 0;
    pcVar8 = (char *)0x646c6f62;
    if (bVar5) {
      pcVar8 = (char *)0x63696c617469;
    }
    pvVar2 = (void *)0xe400000000000000;
    if (bVar5) {
      pvVar2 = (void *)0xe600000000000000;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      HVar10.unknown = pcVar8;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      pvVar3 = pvVar2;
    }
    SVar15.bridgeObject = pvVar3;
    SVar15.str = HVar10.unknown;
    Swift::String::hash(param_1,SVar15);
    _swift_bridgeObjectRelease(pvVar3);
    bVar6 = (byte)((ulong)param_2.unknown >> 8) & 1;
LAB_100535270:
    Swift::Hasher::_combine(bVar6,HVar10);
    break;
  case 10:
    _Var7 = 0xe;
    goto LAB_1005353f8;
  case 0xb:
    _Var7 = 0xf;
    goto LAB_100535134;
  case 0xc:
    _Var7 = 0x10;
LAB_100535134:
    HVar9.unknown = param_2.unknown;
    Swift::Hasher::_combine(_Var7,param_2);
    HVar10.unknown = (undefined *)0x0;
    if (((ulong)param_2.unknown & 0x7fffffffffffffff) != 0) {
      HVar10.unknown = param_2.unknown;
    }
    Swift::Hasher::_combine((__uint64)HVar10.unknown,HVar9);
    break;
  case 0xd:
    _Var7 = 0x11;
LAB_1005353f8:
    Swift::Hasher::_combine(_Var7,param_2);
    param_3.unknown = param_2.unknown;
    param_2.unknown = HVar10.unknown;
    goto LAB_1005354dc;
  case 0xe:
    Swift::Hasher::_combine(0x12,param_2);
    uVar13 = uVar13 & 0xff;
    puVar12 = (undefined1 *)0xea00000000006465;
    pcVar8 = (char *)0x6e696c7265646e75;
    if (uVar13 != 2) {
      puVar12 = (undefined1 *)0xed00006867756f72;
      pcVar8 = (char *)0x6874656b69727473;
    }
    bVar5 = ((ulong)param_2.unknown & 0xff) != 0;
    pcVar4 = (char *)0x646c6f62;
    if (bVar5) {
      pcVar4 = (char *)0x63696c617469;
    }
    puVar1 = (undefined1 *)0xe400000000000000;
    if (bVar5) {
      puVar1 = (undefined1 *)0xe600000000000000;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      pcVar8 = pcVar4;
    }
    if (uVar13 == 1 || ((ulong)param_2.unknown & 0xff) == 0) {
      puVar12 = puVar1;
    }
LAB_100535108:
    SVar14.bridgeObject = puVar12;
    SVar14.str = pcVar8;
    Swift::String::hash(param_1,SVar14);
    _swift_bridgeObjectRelease(puVar12);
    return;
  case 0xf:
    if (((param_4 == 0 && param_3.unknown == (undefined *)0x0) &&
         param_2.unknown == (undefined *)0x0) && ((uVar11 & 0xff) == 0xf0)) {
      param_3.unknown = (undefined *)0x0;
    }
    else if (((uVar11 & 0xff) == 0xf0) &&
            ((param_2.unknown == (undefined *)0x1 &&
             (param_4 == 0 && param_3.unknown == (undefined *)0x0)))) {
      param_3.unknown = (undefined *)0x1;
    }
    else if (((uVar11 & 0xff) == 0xf0) &&
            ((param_2.unknown == (undefined *)0x2 &&
             (param_4 == 0 && param_3.unknown == (undefined *)0x0)))) {
      param_3.unknown = (undefined *)0x5;
    }
    else if (((uVar11 & 0xff) == 0xf0) &&
            ((param_2.unknown == (undefined *)0x3 &&
             (param_4 == 0 && param_3.unknown == (undefined *)0x0)))) {
      param_3.unknown = (undefined *)0x6;
    }
    else {
      param_3.unknown = (undefined *)0x13;
    }
    goto LAB_1005354dc;
  }
  return;
}

