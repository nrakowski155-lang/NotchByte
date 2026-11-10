// rea decompile_all
// name: FUN_1005360f0
// address: 0x1005360f0
// body: available
// range: 0x1005360f0-0x1005367db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1005360f0(double param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  
  uVar1 = SUB84(param_1,0);
  switch(param_4 >> 4 & 0xf) {
  default:
    if (DAT_10077e800 != -1) {
      _swift_once(&DAT_10077e800,FUN_100567f40);
    }
    puVar2 = &DAT_100784720;
    break;
  case 3:
    if (DAT_10077e858 != -1) {
      _swift_once(&DAT_10077e858,FUN_100568518);
    }
    puVar2 = &DAT_100784778;
    break;
  case 4:
    if ((uVar1 & 0xff) != 1 && ((ulong)param_1 & 0xff) != 0) {
      if ((uVar1 & 0xff) == 2) {
        if (DAT_10077e7a8 != -1) {
          _swift_once(&DAT_10077e7a8,FUN_100567b74);
        }
        puVar2 = &DAT_1007846c8;
      }
      else {
        if (DAT_10077e7b8 != -1) {
          _swift_once(&DAT_10077e7b8,FUN_100567c20);
        }
        puVar2 = &DAT_1007846d8;
      }
      break;
    }
    if (((ulong)param_1 & 0xff) == 0) {
      if (DAT_10077e7b0 != -1) {
        _swift_once(&DAT_10077e7b0,FUN_100567bc8);
      }
      puVar2 = &DAT_1007846d0;
      break;
    }
  case 7:
  case 8:
    if (DAT_10077e7a0 != -1) {
      _swift_once(&DAT_10077e7a0,FUN_100567b24);
    }
    puVar2 = &DAT_1007846c0;
    break;
  case 5:
    if (DAT_10077e7f8 != -1) {
      _swift_once(&DAT_10077e7f8,FUN_100567ef4);
    }
    puVar2 = &DAT_100784718;
    break;
  case 6:
    uVar1 = uVar1 & 0xff;
    if (uVar1 == 1 || ((ulong)param_1 & 0xff) == 0) {
      if (((ulong)param_1 & 0xff) == 0) {
        if (DAT_10077e7c8 != -1) {
          _swift_once(&DAT_10077e7c8,FUN_100567ccc);
        }
        puVar2 = &DAT_1007846e8;
      }
      else {
        if (DAT_10077e7c0 != -1) {
          _swift_once(&DAT_10077e7c0,FUN_100567c78);
        }
        puVar2 = &DAT_1007846e0;
      }
    }
    else if (uVar1 == 2) {
      if (DAT_10077e7e0 != -1) {
        _swift_once(&DAT_10077e7e0,FUN_100567dbc);
      }
      puVar2 = &DAT_100784700;
    }
    else if (uVar1 == 3) {
      if (DAT_10077e7d8 != -1) {
        _swift_once(&DAT_10077e7d8,FUN_100567d70);
      }
      puVar2 = &DAT_1007846f8;
    }
    else {
      if (DAT_10077e7e8 != -1) {
        _swift_once(&DAT_10077e7e8,FUN_100567e14);
      }
      puVar2 = &DAT_100784708;
    }
    break;
  case 9:
    if ((uVar1 & 0xff) != 1 && ((ulong)param_1 & 0xff) != 0) {
LAB_100536220:
      if ((uVar1 & 0xff) == 2) {
        if (DAT_10077e878 != -1) {
          _swift_once(&DAT_10077e878,FUN_10056870c);
        }
        puVar2 = &DAT_100784798;
      }
      else {
        if (DAT_10077e870 != -1) {
          _swift_once(&DAT_10077e870,FUN_100568674);
        }
        puVar2 = &DAT_100784790;
      }
      break;
    }
    goto joined_r0x00010053613c;
  case 10:
    if ((long)param_1 < 0) {
      if (DAT_10077e810 != -1) {
        _swift_once(&DAT_10077e810,FUN_100568020);
      }
      puVar2 = &DAT_100784730;
    }
    else {
      if (DAT_10077e818 != -1) {
        _swift_once(&DAT_10077e818,FUN_1005680a8);
      }
      puVar2 = &DAT_100784738;
    }
    break;
  case 0xb:
    if (0.0 <= param_1) {
      if (DAT_10077e838 != -1) {
        _swift_once(&DAT_10077e838,FUN_1005682e4);
      }
      puVar2 = &DAT_100784758;
    }
    else {
      if (DAT_10077e830 != -1) {
        _swift_once(&DAT_10077e830,FUN_10056824c);
      }
      puVar2 = &DAT_100784750;
    }
    break;
  case 0xc:
    if (0.0 <= param_1) {
      if (DAT_10077e850 != -1) {
        _swift_once(&DAT_10077e850,FUN_100568494);
      }
      puVar2 = &DAT_100784770;
    }
    else {
      if (DAT_10077e848 != -1) {
        _swift_once(&DAT_10077e848,FUN_10056840c);
      }
      puVar2 = &DAT_100784768;
    }
    break;
  case 0xd:
    if ((long)param_1 < 0) {
      if (DAT_10077e880 != -1) {
        _swift_once(&DAT_10077e880,FUN_10056879c);
      }
      puVar2 = &DAT_1007847a0;
    }
    else {
      if (DAT_10077e888 != -1) {
        _swift_once(&DAT_10077e888,FUN_10056882c);
      }
      puVar2 = &DAT_1007847a8;
    }
    break;
  case 0xe:
    if ((uVar1 & 0xff) != 1 && ((ulong)param_1 & 0xff) != 0) goto LAB_100536220;
joined_r0x00010053613c:
    if (((ulong)param_1 & 0xff) == 0) {
      if (DAT_10077e860 != -1) {
        _swift_once(&DAT_10077e860,FUN_100568568);
      }
      puVar2 = &DAT_100784780;
    }
    else {
      if (DAT_10077e868 != -1) {
        _swift_once(&DAT_10077e868,FUN_1005685ec);
      }
      puVar2 = &DAT_100784788;
    }
    break;
  case 0xf:
    if (((param_3 == 0 && param_2 == 0) && param_1 == 0.0) && ((param_4 & 0xff) == 0xf0)) {
      if (DAT_10077e760 != -1) {
        _swift_once(&DAT_10077e760,FUN_100567828);
      }
      puVar2 = &DAT_100784680;
    }
    else if (((param_4 & 0xff) == 0xf0) &&
            ((param_1 == 4.94065645841247e-324 && (param_3 == 0 && param_2 == 0)))) {
      if (DAT_10077e768 != -1) {
        _swift_once(&DAT_10077e768,FUN_100567878);
      }
      puVar2 = &DAT_100784688;
    }
    else if (((param_4 & 0xff) == 0xf0) &&
            ((param_1 == 9.88131291682493e-324 && (param_3 == 0 && param_2 == 0)))) {
      if (DAT_10077e780 != -1) {
        _swift_once(&DAT_10077e780,FUN_1005679a8);
      }
      puVar2 = &DAT_1007846a0;
    }
    else if (((param_4 & 0xff) == 0xf0) &&
            ((param_1 == 1.48219693752374e-323 && (param_3 == 0 && param_2 == 0)))) {
      if (DAT_10077e788 != -1) {
        _swift_once(&DAT_10077e788,FUN_1005679f4);
      }
      puVar2 = &DAT_1007846a8;
    }
    else {
      if (DAT_10077e798 != -1) {
        _swift_once(&DAT_10077e798,FUN_100567ad4);
      }
      puVar2 = &DAT_1007846b8;
    }
  }
  return *puVar2;
}

